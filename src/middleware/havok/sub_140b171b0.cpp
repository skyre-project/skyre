// name: hkbRotateCharacterModifier::hkbRotateCharacterModifier_140b171b0  // src: EXE (constructor, RTTI: sets the vtable of hkbRotateCharacterModifier after hkbNode and the reference count)
// Constructor for hkbRotateCharacterModifier: init hkbNode base, sub-object at +0x38, then derived fields.
#include "types/hkbRotateCharacterModifier.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1aa8[];
extern "C" char DAT_14181aba0[];

extern "C" hkbRotateCharacterModifier* sub_140b171b0(hkbRotateCharacterModifier* self /* src: GUESS (high) */) {
    *(uint32_t*)&self->memSizeAndFlags = 0x1ffff;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    *(void**)&self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    __m128 v = _mm_load_ps((const float*)kVec4_1_0_0_0);
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->enable = 1;
    *(void**)self = hkbRotateCharacterModifier_vftable;
    *(uint32_t*)&self->degreesPerSecond = 0x42b40000u;
    *(uint32_t*)&self->speedMultiplier = 0x3f800000u;
    _mm_store_ps((float*)&self->axisOfRotation, v);
    *(uint32_t*)&self->angle = 0;
    return self;
}
