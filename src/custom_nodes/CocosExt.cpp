#include "CocosExt.hpp"

CCArrayExt* CCArrayExt::create()
{
    auto ret = new CCArrayExt;
    ret->autorelease();
    ret->init();

    return ret;
}

template <typename T>
CCArrayExt* CCArrayExt::create()
{
    auto ret = new CCArrayExt;
    ret->obj = std::make_unique<T>();;
    ret->autorelease();
    ret->init();

    return ret;
}

CCArrayExt* CCArrayExt::create(CCArray* arr)
{
    auto ret = new CCArrayExt;
    ret->obj = std::make_unique<CCObject*>();
    ret->arr = arr;
    ret->autorelease();
    ret->init();

    return ret;
}

bool CCArrayExt::init()
{
    return true;
}