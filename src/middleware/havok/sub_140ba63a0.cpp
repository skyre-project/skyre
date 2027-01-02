// name: hkpGroupCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +24 of hkpGroupCollisionFilter; the class has there hkpGroupCollisionFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// sub_140ba63a0: vcall on a6 with a7, walk a4 down the +0x18 chain, forward to sub_140ba60c0, return a2.
#include "types/hkpCollidable.h"

namespace {
// Struct_140ba63a0_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba63a0_i {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba63a0_i) == 0x20, "Struct_140ba63a0_i layout");
}

extern "C" void hkpGroupCollisionFilter_isCollisionEnabled_a60c0(char* self, bool* out, unsigned int v, int r);  // 140ba60c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool* sub_140ba63a0(char* self, bool* outOk /* src: GUESS (medium) */, void* unusedArg2 /* src: GUESS (low) */, hkpCollidable* object /* src: GUESS (low) */, int unusedArg4 /* src: GUESS (low) */, char* filterCtx /* src: GUESS (medium) */, unsigned int infoKey /* src: GUESS (medium) */) {
    int infoB = (*(int (**)(void*, unsigned int))(*(char**)filterCtx + 0x20))(filterCtx, infoKey);
    Struct_140ba63a0_i* i = (Struct_140ba63a0_i*)object->parent;
    while (i) {
        object = (hkpCollidable*)i;
        i = (Struct_140ba63a0_i*)i->parent;
    }
    hkpGroupCollisionFilter_isCollisionEnabled_a60c0(self - 0x18, outOk, object->broadPhaseHandle.collisionFilterInfo, infoB);
    return outOk;
}
