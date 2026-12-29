// name: hkGskPenetration_UpdateBounds  // src: GUESS (confidence: medium) (narrows the lower and upper bound of the penetration depth with a face and a support point)
// sub_140cc64a0: SIMD dot-product interval bound update
#include "types/Struct_140cc6130.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

extern "C" float DAT_1419f6ab8;

extern "C" unsigned int sub_140cc64a0(const Struct_140cc6130* a1, const __m128* a2, float* a3, float* a4) {
    const __m128* pOrigin = (const __m128* const)a1->unk10;
    __m128 v = *a2;
    float lo = *a3;
    v = _mm_sub_ps(v, *pOrigin);
    unsigned int result = 1;
    v = _mm_mul_ps(v, *(const __m128*)a1);

    __m128 y = _mm_shuffle_ps(v, v, 0x55);
    __m128 xy = _mm_add_ss(y, v);
    __m128 z = _mm_shuffle_ps(v, v, 0xAA);
    __m128 sum = _mm_add_ss(z, xy);

    volatile float dot_spill;
    _mm_store_ss((float*)&dot_spill, sum);
    float d = dot_spill;

    if (d > lo) {
        if (d < *a4) {
            *a4 = d;
            if (d <= *a3)
                result = 4;
            return result;
        }
    } else {
        float d2 = d + kFloat_1em7;
        if (d2 > lo)
            *a3 = d2;
        result = 2;
    }

    if (*a4 <= *a3)
        result = 4;
    return result;
}
