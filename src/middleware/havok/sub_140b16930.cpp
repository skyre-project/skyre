// name: hkbPoweredRagdollControlsModifier::hkbPoweredRagdollControlsModifier_140b16930  // src: EXE (constructor, RTTI: sets the vtable of hkbPoweredRagdollControlsModifier after hkbNode and the reference count)
// sub_140b16930: hkbPoweredRagdollControlsModifier::ctor(this) -- zero members, base then derived vtable, default tuning values; returns this
#include "types/hkbPoweredRagdollControlsModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e17e8[];

extern "C" hkbPoweredRagdollControlsModifier* sub_140b16930(hkbPoweredRagdollControlsModifier* self /* src: GUESS (high) */) {
    *(int*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = nullptr;
    self->cachedBindables.data = nullptr;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    *(unsigned char*)&self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    *(unsigned char*)&self->enable = 1;
    *(void**)self = hkbPoweredRagdollControlsModifier_vftable;
    self->bones = nullptr;
    self->boneWeights = nullptr;
    *(unsigned int*)&self->controlData.maxForce = 0x42480000u;
    *(unsigned int*)&self->controlData.tau = 0x3F4CCCCDu;
    *(unsigned int*)&self->controlData.damping = 0x3F800000u;
    *(unsigned int*)&self->controlData.proportionalRecoveryVelocity = 0x40000000u;
    *(unsigned int*)&self->controlData.constantRecoveryVelocity = 0x3F800000u;
    self->userData |= 1ULL;
    *(unsigned short*)&self->worldFromModelModeData.poseMatchingBone0 = 0xFFFF;
    *(unsigned short*)&self->worldFromModelModeData.poseMatchingBone1 = 0xFFFF;
    *(unsigned short*)&self->worldFromModelModeData.poseMatchingBone2 = 0xFFFF;
    self->worldFromModelModeData.mode = 3;
    return self;
}
