// name: hkVector4_setTransformedPos  // src: GUESS (confidence: medium) (computes dst = mat columns scaled by vec xyz plus translation column; SIMD point transform, Havok-st)
// Transforms a 3D SIMD vector by a 4x4 affine matrix.
#include <intrin.h>

extern "C" void sub_140aa71c0(__m128* dst, const __m128* mat, const __m128* vec) {
    __m128 v = *vec;
    __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), mat[1]);
    __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), mat[0]);
    __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), mat[2]);
    *dst = _mm_add_ps(_mm_add_ps(y, x), _mm_add_ps(z, mat[3]));
}
