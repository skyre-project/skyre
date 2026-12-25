// name: hkMatrix3f_setMulMat3Mat3  // src: FO4_PDB (order: between 140aab1e0 and 140aabb80; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 84, here 83)
// sub_140aabb20: multiplies two 3x3 SIMD matrices (dst = a * b)
#include <intrin.h>

extern "C" void sub_140aabb20(__m128* dst, const __m128* a, const __m128* b) {
    __m128 c0 = a[0];
    __m128 c1 = a[1];
    __m128 c2 = a[2];
    int i = 2;
    do {
        __m128 v = b[i];
        __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), c0);
        __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), c1);
        __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), c2);
        dst[i] = _mm_add_ps(_mm_add_ps(x, y), z);
        --i;
    } while (i >= 0);
}
