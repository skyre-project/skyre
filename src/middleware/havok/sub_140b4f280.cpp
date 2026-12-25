// name: hkpPhantom::fireCollidableAdded  // src: HAVOK_SDK (called from a matched function 0.742; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpCollidableAccept hkpPhantom::fireCollidableAdded(hkpCollidable const *))
// sub_140b4f280: reverse-iterate this->+0xD0 array, dispatch vslot 0 with {this,arg} context; returns 0
#include "types/hkpCollidable.h"
#include "types/hkpPhantom.h"
extern "C" unsigned int sub_140b4f280(hkpPhantom* self, hkpCollidable* a2) {
    struct Ctx {
        char* p;
        void* q;
    };
    Ctx ctx;
    volatile unsigned int v8;
    int v3 = self->overlapListeners.size - 1;
    long long v4 = v3;
    ctx.q = a2;
    ctx.p = (char*)self;
    v8 = 0;
    if (v3 < 0)
        return 0;
    do {
        char* obj = ((char**)self->overlapListeners.data)[v4];
        if (obj)
            (*(void (**)(void*, void*))(*(char**)obj))(obj, &ctx);
        --v4;
    } while (v4 >= 0);
    return v8;
}
