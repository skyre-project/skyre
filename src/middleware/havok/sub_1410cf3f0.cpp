// name: ComputeNormal  // src: GUESS (confidence: high) (the normalised cross product of two edges)
// The unit normal of a triangle; 0 for a triangle without an area.
#include "havok_simd.h"
extern "C" void sub_1410cf3f0(const __m128* a, const __m128* b, const __m128* c, __m128* result) {
    const __m128 normal = hksimd::Cross(_mm_sub_ps(*b, *a), _mm_sub_ps(*c, *b));
    *result = _mm_mul_ps(_mm_set1_ps(hksimd::FastReciprocalSqrt(hksimd::Dot3(normal, normal))), normal);
}
