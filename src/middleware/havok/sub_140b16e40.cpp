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

extern "C" char* sub_140b16e40(hkbRigidBodyRagdollControlsModifier* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    *(unsigned long long*)&a1->variableBindingSet = 0;
    *(unsigned long long*)&a1->cachedBindables.data = 0;
    *(unsigned int*)&a1->cachedBindables.size = 0;
    *(unsigned int*)&a1->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&a1->areBindablesCached = 0;
    (*(void**)a1) = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)(unsigned char*)&a1->name);
    a1->id = 0xFFFF;
    *(unsigned char*)&a1->cloneState = 0;
    *(unsigned char*)&a1->enable = 1;
    (*(void**)a1) = hkbRigidBodyRagdollControlsModifier_vftable;
    *(unsigned long long*)&a1->controlData = 0x3E2E147B;
    *(unsigned int*)&a1->controlData.keyFrameHierarchyControlData.accelerationGain = 0x3F800000;
    *(unsigned int*)&a1->controlData.keyFrameHierarchyControlData.velocityGain = 0x3F19999A;
    *(unsigned int*)&a1->controlData.keyFrameHierarchyControlData.positionGain = 0x3D4CCCCD;
    *(unsigned int*)&a1->controlData.keyFrameHierarchyControlData.positionMaxLinearVelocity = 0x3FB33333;
    *(unsigned int*)&a1->controlData.keyFrameHierarchyControlData.positionMaxAngularVelocity = 0x3FE66666;
    *(unsigned int*)&a1->controlData.keyFrameHierarchyControlData.snapGain = 0x3DCCCCCD;
    *(unsigned int*)&a1->controlData.keyFrameHierarchyControlData.snapMaxLinearVelocity = 0x3E99999A;
    *(unsigned int*)&a1->controlData.keyFrameHierarchyControlData.snapMaxAngularVelocity = 0x3E99999A;
    *(unsigned int*)&a1->controlData.keyFrameHierarchyControlData.snapMaxLinearDistance = 0x3CF5C28F;
    *(unsigned long long*)&a1->controlData.keyFrameHierarchyControlData.snapMaxAngularDistance = 0x3DCCCCCD;
    *(unsigned long long*)&a1->bones = 0;
    a1->userData |= 1ULL;
    return (char*)a1;
}
