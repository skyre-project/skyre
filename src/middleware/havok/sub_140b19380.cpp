// name: hkbTwistModifier::hkbTwistModifier_140b19380  // src: EXE (constructor, RTTI: sets the vtable of hkbTwistModifier after hkbNode and the reference count)
// sub_140b19380: hkbTwistModifier constructor (sets hkbNode vtable, sub-object at +0x38, derived vtable, default fields)
#include "types/hkbTwistModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e21d8[];
extern "C" char DAT_14181aba0[];

extern "C" hkbTwistModifier* sub_140b19380(hkbTwistModifier* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = nullptr;
    a1->cachedBindables.data = nullptr;
    a1->cachedBindables.size = 0;
    *(unsigned int*)&a1->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    *(unsigned char*)&a1->enable = 1;
    *(void**)a1 = hkbTwistModifier_vftable;
    (*(__m128*)&a1->axisOfRotation.x) = *(__m128*)kVec4_1_0_0_0;
    *(unsigned int*)&a1->twistAngle = 0;
    *(unsigned short*)&a1->startBoneIndex = 0xFFFF;
    *(unsigned short*)&a1->endBoneIndex = 0xFFFF;
    *(unsigned short*)&a1->setAngleMethod = 0;
    *(unsigned char*)&a1->isAdditive = 1;
    a1->boneChainIndices.data = nullptr;
    a1->boneChainIndices.size = 0;
    a1->boneChainIndices.capacityAndFlags = 0x80000000;
    a1->parentBoneIndices.data = nullptr;
    a1->parentBoneIndices.size = 0;
    *(unsigned int*)&a1->parentBoneIndices.capacityAndFlags = 0x80000000;
    a1->userData |= 1ULL;
    return a1;
}
