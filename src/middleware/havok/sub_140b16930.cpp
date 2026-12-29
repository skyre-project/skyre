// name: hkbPoweredRagdollControlsModifier::hkbPoweredRagdollControlsModifier_140b16930  // src: EXE (constructor, RTTI: sets the vtable of hkbPoweredRagdollControlsModifier after hkbNode and the reference count)
// sub_140b16930: hkbPoweredRagdollControlsModifier::ctor(this) -- zero members, base then derived vtable, default tuning values; returns this
#include "types/hkbPoweredRagdollControlsModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e17e8[];

extern "C" hkbPoweredRagdollControlsModifier* sub_140b16930(hkbPoweredRagdollControlsModifier* a1) {
    *(int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = nullptr;
    a1->cachedBindables.data = nullptr;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    *(unsigned char*)&a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    *(unsigned char*)&a1->enable = 1;
    *(void**)a1 = hkbPoweredRagdollControlsModifier_vftable;
    a1->bones = nullptr;
    a1->boneWeights = nullptr;
    *(unsigned int*)&a1->controlData.maxForce = 0x42480000u;
    *(unsigned int*)&a1->controlData.tau = 0x3F4CCCCDu;
    *(unsigned int*)&a1->controlData.damping = 0x3F800000u;
    *(unsigned int*)&a1->controlData.proportionalRecoveryVelocity = 0x40000000u;
    *(unsigned int*)&a1->controlData.constantRecoveryVelocity = 0x3F800000u;
    a1->userData |= 1ULL;
    *(unsigned short*)&a1->worldFromModelModeData.poseMatchingBone0 = 0xFFFF;
    *(unsigned short*)&a1->worldFromModelModeData.poseMatchingBone1 = 0xFFFF;
    *(unsigned short*)&a1->worldFromModelModeData.poseMatchingBone2 = 0xFFFF;
    a1->worldFromModelModeData.mode = 3;
    return a1;
}
