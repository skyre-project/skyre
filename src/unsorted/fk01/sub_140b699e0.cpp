// name: hkpCharacterMotion::getInertiaInvWorld  // src: LE_MAP (?getInertiaInvWorld@hkpCharacterMotion@@UBEXAAVhkMatrix3@@@Z, matched by vtable slot 0xa of hkpCharacterMotion)
// sub_140b699e0: sets out 3x4 SIMD matrix to diagonal scale from [rcx + 0xd0]
#include "types/hkpCharacterMotion.h"
#include <intrin.h>

extern "C" void sub_140b699e0(const hkpCharacterMotion* self, float* inertiaInv) {
    float s = self->inertiaAndMassInv.x;
    __m128 z = _mm_setzero_ps();
    _mm_store_ps(inertiaInv, z);
    _mm_store_ps(inertiaInv + 4, z);
    _mm_store_ps(inertiaInv + 8, z);
    inertiaInv[0] = s;
    inertiaInv[5] = s;
    inertiaInv[10] = s;
}
