#pragma once
#include <cocos2dcpp.h>
#include "base/structs.hpp"
#include "base/consts.hpp"
#include "fmt/format.h"
#include <android/log.h>

class rbot 
{
public:
    static Modules& getModules(){
        static Modules data;
        return data;
    };

    static std::vector<Frame>& getFrameData()
    {
        static std::vector<Frame> data;
        return data;
    }

    static std::vector<CheckpointData>& getCheckpointData()
    {
        static std::vector<CheckpointData> data;
        return data;
    }

    static void reset()
    {
        getModules().frame = 0;
        getModules().completed = false;
        rbot::getCheckpointData().clear();
    }

    static void stopMacro()
    {
        rbot::getModules().mode = kModeNone;
        rbot::getModules().recording = false;
        rbot::getModules().playing = false;
    }

    template <typename... Args>
    static void log(int prio, fmt::format_string<Args...> fmt, Args&&... args)
    {
        auto msg = fmt::format(fmt, std::forward<Args>(args)...);
        __android_log_print(prio, "rbot", "%s", msg.c_str());
    }

    template <typename... Args>
    static void debug(fmt::format_string<Args...> fmt, Args&&... args) {
        log(ANDROID_LOG_DEBUG, fmt, std::forward<Args>(args)...);
    }

    template <typename... Args>
    static void info(fmt::format_string<Args...> fmt, Args&&... args) {
        log(ANDROID_LOG_INFO, fmt, std::forward<Args>(args)...);
    }

    template <typename... Args>
    static void warn(fmt::format_string<Args...> fmt, Args&&... args) {
        log(ANDROID_LOG_WARN, fmt, std::forward<Args>(args)...);
    }

    template <typename... Args>
    static void error(fmt::format_string<Args...> fmt, Args&&... args) {
        log(ANDROID_LOG_ERROR, fmt, std::forward<Args>(args)...);
    }

    template <typename... Args>
    static void fatal(fmt::format_string<Args...> fmt, Args&&... args) {
        log(ANDROID_LOG_FATAL, fmt, std::forward<Args>(args)...);
    }

    static std::string getVersion()
    {
        return "0.951 beta";
    }
};