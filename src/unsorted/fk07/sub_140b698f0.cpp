// name: hkpCharacterMotion::getInertiaWorld  // src: LE_MAP (?getInertiaWorld@hkpCharacterMotion@@UBEXAAVhkMatrix3@@@Z, matched by vtable slot 0x6 of hkpCharacterMotion)
// Initialises a 3x4 matrix with uniform inverse scale 1.0f / ((Struct_140b698f0_a1*)a1)->unkD0 on the diagonal.
#include <intrin.h>
#include "types/hkpCharacterMotion.h"

extern "C" void sub_140b698f0(const hkpCharacterMotion* self, float* inertia) {
    __m128 zero = _mm_setzero_ps();
    float invScale = 1.0f / self->inertiaAndMassInv.x;
    _mm_store_ps(inertia, zero);
    _mm_store_ps(inertia + 4, zero);
    _mm_store_ps(inertia + 8, zero);
    inertia[0] = invScale;
    inertia[5] = invScale;
    inertia[10] = invScale;
}
