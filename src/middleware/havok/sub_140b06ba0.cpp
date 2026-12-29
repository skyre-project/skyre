// name: hkbComputeRotationFromAxisAngleModifier::hkbComputeRotationFromAxisAngleModifier_140b06ba0  // src: EXE (constructor, RTTI: sets the vtable of hkbComputeRotationFromAxisAngleModifier after hkbNode and the reference count)
#include "types/hkbComputeRotationFromAxisAngleModifier.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df3c8[];
extern "C" char DAT_1419ba810[];
extern "C" char DAT_14181aba0[];

extern "C" hkbComputeRotationFromAxisAngleModifier* sub_140b06ba0(hkbComputeRotationFromAxisAngleModifier* a) {
    *(unsigned int*)&a->memSizeAndFlags = 0x1ffff;
    a->variableBindingSet = 0;
    a->cachedBindables.data = 0;
    a->cachedBindables.size = 0;
    a->cachedBindables.capacityAndFlags = 0x80000000u;
    a->areBindablesCached = 0;
    *(void**)a = hkbNode_vftable;
    *(void**)&a->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a->name);
    a->id = 0xFFFF;
    a->cloneState = 0;
    a->enable = 1;
    *(void**)a = hkbComputeRotationFromAxisAngleModifier_vftable;
    (*(__m128*)&a->rotationOut.x) = *(__m128*)kVec4_0_0_0_1_copy3;
    (*(__m128*)&a->axis.x) = *(__m128*)kVec4_1_0_0_0;
    *(unsigned int*)&a->angleDegrees = 0;
    return a;
}
