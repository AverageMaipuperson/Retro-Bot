#pragma once
#include <cocos2dcpp.h>
#include "MemoryPatch.h"
#include <vector>
#include <sstream>
#include <fstream>
#include "sys/stat.h"
#include "offsets.hpp"
#include "platform/android/jni/JniHelper.h"
#include <stdexcept>
using namespace cocos2d;

inline CCSprite* getToggleSprite(CCSprite* on, CCSprite* off, bool state) { return (state) ? on : off; }
inline CCMenuItemSprite* getMenuToggleSprite(CCMenuItemSprite* on, CCMenuItemSprite* off, bool state) { return (state) ? on : off; }

inline void* fake(const char* text) {
    size_t len = strlen(text);
    auto* totalBuffer = (uint8_t*)malloc(12 + len + 1);
    int* meta = (int*)totalBuffer;
    meta[0] = len;
    meta[1] = len;
    meta[2] = -1;
    char* dataPtr = (char*)(totalBuffer + 12);
    strcpy(dataPtr, text);
    return dataPtr;
}

#define MEMBER_BY_OFFSET(type, var, offset) \
    (*reinterpret_cast<type*>(reinterpret_cast<uintptr_t>(var) + static_cast<uintptr_t>(offset)))

inline PlayerObject* getPlayer(void* playLayer) {
    return MEMBER_BY_OFFSET(PlayerObject*, playLayer, PlayLayer__m_playerObject);
}

inline bool isPractice(void* playLayer) {
    return MEMBER_BY_OFFSET(bool, playLayer, PlayLayer__m_isPractice);
}

struct RawStr {
    char* data;
    uint32_t size;
    uint32_t cap;
};

inline void setAllowedChars(CCTextInputNode* node, const std::string& newChars) {
    static std::string persistentChars = newChars; 
    MEMBER_BY_OFFSET(void*, node, CCTextInputNode__m_allowedChars) = fake(newChars.c_str());
}

inline void setCharLimit(CCTextInputNode* node, int limit) {
    MEMBER_BY_OFFSET(int, node, CCTextInputNode__m_charLimit) = limit;
}

#if GAME_VERSION < GV_1_7
inline void patchMemory(std::vector<MemoryPatch> patch, uintptr_t hex, char const* bytes) {
    patch.push_back(MemoryPatch::createWithHex("libgame.so", hex, bytes));
}
#else
inline void patchMemory(std::vector<MemoryPatch> patch, uintptr_t hex, char const* bytes) {
    patch.push_back(MemoryPatch::createWithHex("libcocos2dcpp.so", hex, bytes));
}
#endif

inline void modifyAll(std::vector<MemoryPatch> patch) {
    for(int k = 0; k < patch.size(); k++){
        patch[k].Modify();
    }
}

inline void restoreAll(std::vector<MemoryPatch> patch) {
    for(int k = 0; k < patch.size(); k++){
        patch[k].Restore();
    }
}

inline PlayerObject* getPlayer(PlayLayer* playLayer) {
    return MEMBER_BY_OFFSET(PlayerObject*, playLayer, PlayLayer__m_playerObject);
}

inline bool create_directories(const std::string& path) {
    std::stringstream ss(path);
    std::string item;
    std::string current_path = "";

    while (std::getline(ss, item, '/')) {
        if (item.empty()) continue;
        current_path += "/" + item;
        if (mkdir(current_path.c_str(), S_IRWXU) != 0) {
            if (errno != EEXIST) return false;
        }
    }
    return true;
}

inline void setChildrenEnabled(CCLayer* layer, bool enabled)
{
    auto children = layer->getChildren();
    if(children)
    {
        for(int i = 0 ; i < children->count() ; i++)
        {
            if(auto menu = dynamic_cast<CCMenu*>(children->objectAtIndex(i)))
            {
                menu->setEnabled(enabled);
            }
        }
    }

    layer->setVisible(enabled);
}

inline void setAllMenusEnabled(CCNode* node, bool enabled) {
    if (auto menu = dynamic_cast<CCMenu*>(node)) menu->setEnabled(enabled);

    CCArray* children = node->getChildren();
    if (children)
    {
        CCObject* pObj = NULL;
        CCARRAY_FOREACH(children, pObj)
        {
            if (auto child = dynamic_cast<CCNode*>(pObj)) setAllMenusEnabled(child, enabled);
        }
    }
}

inline void limitLabelWidth(CCLabelBMFont* label, float maxWidth)
{
    float width = label->getContentSize().width * label->getScale();
    if (width > maxWidth) label->setScale(maxWidth / label->getContentSize().width);
}

inline void openURL(const char* url)
{
    JniMethodInfo t;
    if (JniHelper::getStaticMethodInfo(t, "com/customRobTop/BaseRobTopActivity", "openURL", "(Ljava/lang/String;)V")) {
        jstring stringArg = t.env->NewStringUTF(url);
        t.env->CallStaticVoidMethod(t.classID, t.methodID, stringArg);
        t.env->DeleteLocalRef(stringArg);
        t.env->DeleteLocalRef(t.classID);
    }
}

inline bool exists(const std::string& name)
{
    std::ifstream f(name.c_str());
    return f.good();
}

// taken from omnimenu
inline std::vector<uint8_t> uintptrToBytes(uintptr_t value) {
    std::vector<uint8_t> bytes(sizeof(uintptr_t));

    for (size_t i = 0; i < bytes.size(); ++i) {
        // Little-endian: extract least significant byte first
        bytes[i] = static_cast<uint8_t>((value >> (8 * i)) & 0xFF);
    }

    return bytes;
}

inline std::vector<std::string> explode(std::string str, char del)
{
    std::vector<std::string> tokens;
    std::stringstream ss(str);
    std::string item;

    while (std::getline(ss, item, del))
        tokens.push_back(item);

    return tokens;
}
