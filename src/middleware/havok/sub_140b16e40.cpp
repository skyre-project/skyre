// name: hkbRigidBodyRagdollControlsModifier::hkbRigidBodyRagdollControlsModifier_140b16e40  // src: EXE (constructor, RTTI: sets the vtable of hkbRigidBodyRagdollControlsModifier after hkbNode and the reference count)
// hkbRigidBodyRagdollControlsModifier ctor (sub_140b16e40): init hkbNode base, member at +0x38, derived fields, returns this.
#include "types/hkbRigidBodyRagdollControlsModifier.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1948[];

extern "C" char* sub_140b16e40(hkbRigidBodyRagdollControlsModifier* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(unsigned long long*)&self->variableBindingSet = 0;
    *(unsigned long long*)&self->cachedBindables.data = 0;
    *(unsigned int*)&self->cachedBindables.size = 0;
    *(unsigned int*)&self->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&self->areBindablesCached = 0;
    (*(void**)self) = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)(unsigned char*)&self->name);
    self->id = 0xFFFF;
    *(unsigned char*)&self->cloneState = 0;
    *(unsigned char*)&self->enable = 1;
    (*(void**)self) = hkbRigidBodyRagdollControlsModifier_vftable;
    *(unsigned long long*)&self->controlData = 0x3E2E147B;
    *(unsigned int*)&self->controlData.keyFrameHierarchyControlData.accelerationGain = 0x3F800000;
    *(unsigned int*)&self->controlData.keyFrameHierarchyControlData.velocityGain = 0x3F19999A;
    *(unsigned int*)&self->controlData.keyFrameHierarchyControlData.positionGain = 0x3D4CCCCD;
    *(unsigned int*)&self->controlData.keyFrameHierarchyControlData.positionMaxLinearVelocity = 0x3FB33333;
    *(unsigned int*)&self->controlData.keyFrameHierarchyControlData.positionMaxAngularVelocity = 0x3FE66666;
    *(unsigned int*)&self->controlData.keyFrameHierarchyControlData.snapGain = 0x3DCCCCCD;
    *(unsigned int*)&self->controlData.keyFrameHierarchyControlData.snapMaxLinearVelocity = 0x3E99999A;
    *(unsigned int*)&self->controlData.keyFrameHierarchyControlData.snapMaxAngularVelocity = 0x3E99999A;
    *(unsigned int*)&self->controlData.keyFrameHierarchyControlData.snapMaxLinearDistance = 0x3CF5C28F;
    *(unsigned long long*)&self->controlData.keyFrameHierarchyControlData.snapMaxAngularDistance = 0x3DCCCCCD;
    *(unsigned long long*)&self->bones = 0;
    self->userData |= 1ULL;
    return (char*)self;
}
