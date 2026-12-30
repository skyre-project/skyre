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

extern "C" hkbEvaluateHandleModifier* sub_140b09420(hkbEvaluateHandleModifier* self /* src: GUESS (high) */) {
    *(int*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->enable = 1;
    *(void**)self = hkbEvaluateHandleModifier_vftable;
    self->handle = 0;
    (*(__m128*)&self->handlePositionOut.x) = *(const __m128*)kVec4_Zero_copy2;
    (*(__m128*)&self->handleRotationOut.x) = *(const __m128*)kVec4_0_0_0_1_copy3;
    self->isValidOut = 0;
    *(int*)&self->extrapolationTimeStep = 0;
    *(unsigned int*)&self->handleChangeSpeed = 0x3F800000u;
    self->handleChangeMode = 0;
    *(void**)&self->oldHandle = hkbHandle_vftable;
    *(int*)&self->oldHandle.memSizeAndFlags = 0x1FFFF;
    return self;
}
