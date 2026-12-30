// name: hkbCharacterSetup::hkbCharacterSetup  // src: EXE (constructor, RTTI: sets the vtable of hkbCharacterSetup and the reference count)
// sub_140affcf0: hkbCharacterSetup constructor
#include "types/hkbCharacterSetup.h"
#include <stdint.h>

namespace {
// Struct_140affcf0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140affcf0_p {
    unsigned char vtbl[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140affcf0_p) == 0x8, "Struct_140affcf0_p layout");
}

extern "C" char vtbl_1419e4148[];

extern "C" void* sub_140affcf0(void* self /* src: GUESS (high) */) {
    hkbCharacterSetup* p = (hkbCharacterSetup*)self;
    *(uint32_t*)&p->memSizeAndFlags = 0x1FFFF;
    *reinterpret_cast<void**>((char*)((Struct_140affcf0_p*)p)->vtbl) = vtbl_1419e4148;
    p->retargetingSkeletonMappers.data = 0;
    p->retargetingSkeletonMappers.size = 0;
    p->retargetingSkeletonMappers.capacityAndFlags = 0x80000000u;
    p->animationSkeleton = 0;
    p->ragdollToAnimationSkeletonMapper = 0;
    p->animationToRagdollSkeletonMapper = 0;
    p->animationBindingSet = 0;
    p->data = 0;
    p->mirroredSkeleton = 0;
    p->characterPropertyIdMap = 0;
    return self;
}
