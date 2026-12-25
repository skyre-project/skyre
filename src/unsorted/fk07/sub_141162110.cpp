// name: IsEndpointPairWithinSqDistance  // src: GUESS (confidence: low) (SIMD dota3,a6 gate, then squared-length checks of a4-a1 and a5-a2 against a8)
// SIMD 3D dot product and endpoint squared distance comparison
#include <intrin.h>

namespace {
__forceinline float hsum3(__m128 v) {
    __m128 y = _mm_shuffle_ps(v, v, 0x55);
    __m128 xy = _mm_add_ss(y, v);
    __m128 z = _mm_shuffle_ps(v, v, 0xAA);
    return _mm_add_ss(z, xy).m128_f32[0];
}
}  // namespace

extern "C" bool sub_141162110(
    const __m128* a1,
    const __m128* a2,
    const __m128* a3,
    const __m128* a4,
    const __m128* a5,
    const __m128* a6,
    float value0 /* src: GUESS (low) */,
    float value1 /* src: GUESS (low) */) {
    if (hsum3(_mm_mul_ps(*a3, *a6)) < value0)
        return false;

    __m128 d1 = _mm_sub_ps(*a4, *a1);
    __m128 d2 = _mm_sub_ps(*a5, *a2);

    if (hsum3(_mm_mul_ps(d1, d1)) > value1)
        return false;

    return hsum3(_mm_mul_ps(d2, d2)) <= value1;
}
