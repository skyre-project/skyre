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

extern "C" hkbRotateCharacterModifier* sub_140b171b0(hkbRotateCharacterModifier* a1) {
    *(uint32_t*)&a1->memSizeAndFlags = 0x1ffff;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    *(void**)&a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    __m128 v = _mm_load_ps((const float*)kVec4_1_0_0_0);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    a1->enable = 1;
    *(void**)a1 = hkbRotateCharacterModifier_vftable;
    *(uint32_t*)&a1->degreesPerSecond = 0x42b40000u;
    *(uint32_t*)&a1->speedMultiplier = 0x3f800000u;
    _mm_store_ps((float*)&a1->axisOfRotation, v);
    *(uint32_t*)&a1->angle = 0;
    return a1;
}
