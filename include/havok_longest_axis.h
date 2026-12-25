// havok_longest_axis.h -- which of x, y and z is the largest, as Havok's vector class finds it.
// Names src: GUESS (confidence: high) (what the code does)
#pragma once
#include "havok_simd.h"

namespace havok {

// The lane of x, y and z with the largest absolute value; the last one of several that are equal.
__forceinline int LongestAxis(__m128 v) {
    const __m128 size = _mm_and_ps(hksimd::Abs(v), _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1)));
    const __m128 largerHalf = _mm_max_ps(_mm_shuffle_ps(size, size, _MM_SHUFFLE(1, 0, 3, 2)), size);
    const __m128 largest = _mm_max_ps(largerHalf, _mm_shuffle_ps(largerHalf, largerHalf, _MM_SHUFFLE(2, 3, 0, 1)));
    const int isLargest = _mm_movemask_ps(_mm_cmple_ps(largest, size));
    constexpr unsigned int kHighestBit = 0xAA50;  // for each mask from 0 to 15 the place of its highest bit, two bits for each; 0 from 8 on
    return (kHighestBit >> (2 * isLargest)) & 3;
}

}  // namespace havok
