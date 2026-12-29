// name: hkbEvaluateHandleModifier::hkbEvaluateHandleModifier_140b09420  // src: EXE (constructor, RTTI: sets the vtable of hkbEvaluateHandleModifier after hkbNode and the reference count)
// sub_140b09420: hkbEvaluateHandleModifier constructor (zero-init fields, set vtables, copy 2 xmm constants)
#include "types/hkbEvaluateHandleModifier.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dfed8[];
extern "C" char DAT_1419dd4b8[];
extern "C" char DAT_1419ba670[];
extern "C" char DAT_1419ba810[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkbEvaluateHandleModifier* sub_140b09420(hkbEvaluateHandleModifier* a1) {
    *(int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    a1->enable = 1;
    *(void**)a1 = hkbEvaluateHandleModifier_vftable;
    a1->handle = 0;
    (*(__m128*)&a1->handlePositionOut.x) = *(const __m128*)kVec4_Zero_copy2;
    (*(__m128*)&a1->handleRotationOut.x) = *(const __m128*)kVec4_0_0_0_1_copy3;
    a1->isValidOut = 0;
    *(int*)&a1->extrapolationTimeStep = 0;
    *(unsigned int*)&a1->handleChangeSpeed = 0x3F800000u;
    a1->handleChangeMode = 0;
    *(void**)&a1->oldHandle = hkbHandle_vftable;
    *(int*)&a1->oldHandle.memSizeAndFlags = 0x1FFFF;
    return a1;
}
