#pragma once

#include <cocos2d.h>
#include "GJGameLevel.hpp"

#if GAME_VERSION > V1P0
class LocalLevelManager : public cocos2d::CCNode {
public:
    static LocalLevelManager* sharedState();
    CCArray* getLocalLevels() const;
    void encodeDataTo(DS_Dictionary*);
};
#endif