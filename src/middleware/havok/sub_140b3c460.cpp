// name: hkpGroupFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +40 of hkpGroupFilter; the class has there hkpGroupFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// sub_140b3c460: forwards (a1-0x28, a2, [a3+0x24], [a4+0x2c]) to sub_140b3c490 and returns a2.
#include "types/hkpCollidable.h"

namespace {
// Struct_140b3c460_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3c460_a3 {
    unsigned char _pad_0[0x24];
    unsigned int collisionFilterInfo;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3c460_a3) == 0x28, "Struct_140b3c460_a3 layout");
}

extern "C" void hkpGroupFilter_isCollisionEnabled_3c490(char* self, long long result, unsigned int infoA, unsigned int infoB);  // 140b3c490

extern "C" long long sub_140b3c460(char* self, long long outRef /* src: GUESS (medium) */, Struct_140b3c460_a3* infoSrc /* src: GUESS (medium) */, hkpCollidable* infoDst /* src: GUESS (medium) */) {
    unsigned int unk2C = infoDst->broadPhaseHandle.collisionFilterInfo;
    unsigned int unk24 = infoSrc->collisionFilterInfo;
    hkpGroupFilter_isCollisionEnabled_3c490(self - 0x28, outRef, unk24, unk2C);
    return outRef;
}
