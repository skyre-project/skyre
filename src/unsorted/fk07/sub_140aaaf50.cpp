// name: hkMatrix3::setMulInverseMul  // src: FO4_PDB (order: hkMatrix3f::setMulInverseMul; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 101, here 100)
// sub_140aaaf50: transposes 3x3 matrix in a2 and multiplies 3 rows from a3 into a1
#include <intrin.h>
#include <stddef.h>

extern "C" void sub_140aaaf50(__m128* a1, const __m128* a2, const __m128* a3) {
    __m128 r0 = a2[0];
    __m128 r1 = a2[1];
    __m128 r2 = a2[2];

    __m128 t0 = _mm_unpacklo_ps(r0, r1);
    __m128 t1 = _mm_unpackhi_ps(r0, r1);

    __m128 c0 = _mm_movelh_ps(t0, r2);
    __m128 c1 = _mm_shuffle_ps(_mm_movehl_ps(c0, t0), r2, 0xD4);
    __m128 c2 = _mm_shuffle_ps(t1, r2, 0xE4);

    ptrdiff_t diff = (const char*)a3 - (const char*)a1;
    size_t count = 3;
    do {
        __m128 v = *(__m128*)((char*)a1 + diff);
        __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), c0);
        __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), c1);
        __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), c2);
        *a1 = _mm_add_ps(_mm_add_ps(y, x), z);
        ++a1;
        --count;
    } while (count);
}
