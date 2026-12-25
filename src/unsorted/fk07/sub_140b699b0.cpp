// name: hkpCharacterMotion::getInertiaInvLocal  // src: LE_MAP (?getInertiaInvLocal@hkpCharacterMotion@@UBEXAAVhkMatrix3@@@Z, matched by vtable slot 0x9 of hkpCharacterMotion)
// sub_140b699b0: initializes a 3x4 matrix with diagonal elements set to *(float*)(a1 + 0xD0)
#include "types/hkpCharacterMotion.h"
#include <intrin.h>

extern "C" void sub_140b699b0(const hkpCharacterMotion* self, float* inertiaInv) {
    float s = self->inertiaAndMassInv.x;
    __m128 zero = _mm_setzero_ps();
    _mm_store_ps(inertiaInv, zero);
    _mm_store_ps(inertiaInv + 4, zero);
    _mm_store_ps(inertiaInv + 8, zero);
    inertiaInv[0] = s;
    inertiaInv[5] = s;
    inertiaInv[10] = s;
}
