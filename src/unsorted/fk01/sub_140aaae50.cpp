// name: hkMatrix3::setMul  // src: FO4_PDB (order: hkMatrix3f::setMul; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 84, here 83)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aaae50: multiplies two 3x3 SIMD matrices (3 __m128 columns/rows) into dst.
#include <intrin.h>
#include "skd_ints.h"

extern "C" void sub_140aaae50(__m128* dst, const __m128* a, const __m128* b) {
    __m128 columnX = a[0];
    __m128 columnY = a[1];
    __m128 columnZ = a[2];
    for (s64 i = 2; i >= 0; --i) {
        __m128 v = b[i];
        __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), columnX);
        __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), columnY);
        __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), columnZ);
        dst[i] = _mm_add_ps(_mm_add_ps(y, x), z);
    }
}
