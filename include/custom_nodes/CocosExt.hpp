#include "cocos2dcpp.h"
#include <memory>

class CCArrayExt : public CCObject
{
public:
    CCArray* arr = nullptr;
    std::unique_ptr<CCObject*> obj;
    bool wrap;

    static CCArrayExt* create();

    template <typename T>
    static CCArrayExt* create();

    static CCArrayExt* create(CCArray*);

    bool init();

};