// havok_spline_data.h -- reading the byte stream of a spline compressed animation (hkaSplineCompressedAnimation).
// Names src: HAVOK_SDK (hkaSplineCompressedAnimation) and GUESS (confidence: high) for the tables (how the code uses them)
#pragma once
#include <intrin.h>
#include <stdint.h>
#include "havok_simd.h"
#include "types/hkaSplineCompressedAnimation.h"

extern "C" const int DAT_141a15d80[];  // alignment of a packed quaternion, by kind of packing
extern "C" const int DAT_141a15d98[];  // its size in bytes
// Reads a spline (or a constant) of up to four components; components that are neither come from `identity`.
extern "C" void hkaSplineCompressedAnimation_readNURBSCurveAndEvaluate(const uint8_t** data, uint8_t quantizedTime, float frameDuration, float time, uint8_t mask, int quantization,
                              const __m128* identity, __m128* out);

namespace havok {

__forceinline void AlignTo(const uint8_t*& data, int alignment) {
    data = (const uint8_t*)(((uintptr_t)data + (intptr_t)(alignment - 1)) & (uintptr_t)(intptr_t)~(alignment - 1));
}

// The rotation with a length of 1; a zero stays zero.
__forceinline __m128 Normalized(__m128 rotation) {
    using namespace hksimd;
    const __m128 square = _mm_mul_ps(rotation, rotation);
    const float lengthSquared = (W(square) + Y(square)) + (Z(square) + X(square));
    return _mm_mul_ps(rotation, _mm_set1_ps(FastReciprocalSqrt(lengthSquared)));
}

}  // namespace havok
