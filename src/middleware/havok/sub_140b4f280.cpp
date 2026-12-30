// name: hkpPhantom::fireCollidableAdded  // src: HAVOK_SDK (called from a matched function 0.742; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpCollidableAccept hkpPhantom::fireCollidableAdded(hkpCollidable const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b4f280: reverse-iterate this->+0xD0 array, dispatch vslot 0 with {this,arg} context; returns 0
#include "types/hkpCollidable.h"
#include "types/hkpPhantom.h"
extern "C" unsigned int sub_140b4f280(hkpPhantom* self, hkpCollidable* collidable /* src: GUESS (medium) */) {
    struct Ctx {
        char* p;
        void* q;
    };
    Ctx ctx;
    volatile unsigned int retVal;
    int lastIdx = self->overlapListeners.size - 1;
    long long idx = lastIdx;
    ctx.q = collidable;
    ctx.p = (char*)self;
    retVal = 0;
    if (lastIdx < 0)
        return 0;
    do {
        char* obj = ((char**)self->overlapListeners.data)[idx];
        if (obj)
            (*(void (**)(void*, void*))(*(char**)obj))(obj, &ctx);
        --idx;
    } while (idx >= 0);
    return retVal;
}
