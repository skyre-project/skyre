// name: hkbCharacterControllerModifier::hkbCharacterControllerModifier_140b05f20  // src: EXE (constructor, RTTI: sets the vtable of hkbCharacterControllerModifier after hkbNode and the reference count)
// sub_140b05f20: hkbCharacterControllerModifier constructor (hkbNode base, vptr, default fields); returns this.
#include "types/hkbCharacterControllerModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419deec8[];
extern "C" char DAT_1419ba670[];

extern "C" hkbCharacterControllerModifier* sub_140b05f20(hkbCharacterControllerModifier* a) {
    *(unsigned int*)&a->memSizeAndFlags = 0x1FFFF;
    a->variableBindingSet = 0;
    a->cachedBindables.data = 0;
    a->cachedBindables.size = 0;
    a->cachedBindables.capacityAndFlags = 0x80000000;
    a->areBindablesCached = 0;
    *(void**)a = hkbNode_vftable;
    a->userData = 0;
    unsigned v = (unsigned)(size_t)hkStringPtr_ctor_a76c0((char*)&a->name) | 0xFFFFFFFFu;
    a->id = v;
    a->cloneState = 0;
    a->enable = 1;
    *(void**)a = hkbCharacterControllerModifier_vftable;
    (*(__m128*)&a->controlData.desiredVelocity.x) = *(const __m128*)kVec4_Zero_copy2;
    *(unsigned int*)&a->controlData.verticalGain = 0x3F800000;
    *(unsigned long long*)&a->controlData.horizontalCatchUpGain = 0x3F800000;
    *(unsigned int*)&a->controlData.maxHorizontalSeparation = 0;
    (*(__m128*)&a->initialVelocity.x) = *(const __m128*)kVec4_Zero_copy2;
    *(unsigned int*)&a->initialVelocityCoordinates = 0x1010000;
    *(unsigned short*)&a->setInitialVelocity = 0x100;
    (*(__m128*)&a->gravity.x) = *(const __m128*)kVec4_Zero_copy2;
    *(unsigned int*)&a->timestep = 0;
    a->isInitialVelocityAdded = 0;
    return a;
}
