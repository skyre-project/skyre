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

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_141162110(
    const __m128* pointA /* src: GUESS (low) */,
    const __m128* pointB /* src: GUESS (low) */,
    const __m128* normalA /* src: GUESS (low) */,
    const __m128* pointC /* src: GUESS (low) */,
    const __m128* pointD /* src: GUESS (low) */,
    const __m128* normalB /* src: GUESS (low) */,
    float value0 /* src: GUESS (low) */,
    float value1 /* src: GUESS (low) */) {
    if (hsum3(_mm_mul_ps(*normalA, *normalB)) < value0)
        return false;

    __m128 deltaAC = _mm_sub_ps(*pointC, *pointA);
    __m128 deltaBD = _mm_sub_ps(*pointD, *pointB);

    if (hsum3(_mm_mul_ps(deltaAC, deltaAC)) > value1)
        return false;

    return hsum3(_mm_mul_ps(deltaBD, deltaBD)) <= value1;
}
