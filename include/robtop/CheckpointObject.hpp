#pragma once

#include <cocos2dcpp.h>
using namespace cocos2d;

class CheckpointObject : public CCNode
{
public:
    static CheckpointObject* create();
    GameObject* getObject();
};

class PlayerCheckpoint : public CCNode
{
    static PlayerCheckpoint* create();
};