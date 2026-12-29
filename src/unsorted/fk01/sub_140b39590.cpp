// name: IsVectorPerpendicular  // src: GUESS (confidence: medium) (computes SIMD 3D dot product of two vectors, returns whether |dot| < 0.05 perpendicular test)
// Checks if the 3D SIMD dot product of *firstVector and *secondVector is nearly zero (< 0.05f).
#include <intrin.h>
#include <math.h>

extern "C" bool* sub_140b39590(bool* isPerpendicular /* src: GUESS (medium) */, const __m128* firstVector /* src: GUESS (medium) */, const __m128* secondVector /* src: GUESS (medium) */) {
    __m128 prod = _mm_mul_ps(*firstVector, *secondVector);
    __m128 y = _mm_shuffle_ps(prod, prod, 0x55);
    __m128 xy = _mm_add_ss(y, prod);
    __m128 z = _mm_shuffle_ps(prod, prod, 0xAA);
    __m128 dot = _mm_add_ss(z, xy);
    volatile float dot_val;
    _mm_store_ss((float*)&dot_val, dot);
    *isPerpendicular = fabsf(dot_val) < 0.050000001f;
    return isPerpendicular;
}
