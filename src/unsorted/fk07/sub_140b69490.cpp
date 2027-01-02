// name: hkpBoxMotion::setInertiaInvLocal  // src: LE_MAP (?setInertiaInvLocal@hkpBoxMotion@@UAEXABVhkMatrix3@@@Z, matched by vtable slot 0x8 of hkpBoxMotion +1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// Packs the 3x3 matrix diagonal from a2 with the existing w component at a1+0xDC into the vector at a1+0xD0.
#include <intrin.h>
#include "types/hkpBoxMotion.h"

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140b69490(hkpBoxMotion* self, const float* inertiaInv) {
    __m128 tailValue = _mm_load_ss(&self->inertiaAndMassInv.w);
    __m128 thirdRow = _mm_load_ss(inertiaInv + 10);
    __m128 secondRow = _mm_load_ss(inertiaInv + 5);
    __m128 firstRow = _mm_load_ss(inertiaInv);
    *(__m128*)&self->inertiaAndMassInv = _mm_unpacklo_ps(_mm_unpacklo_ps(firstRow, thirdRow), _mm_unpacklo_ps(secondRow, tailValue));
}
