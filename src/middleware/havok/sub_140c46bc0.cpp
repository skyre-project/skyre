// name: hkVectorN::setElements  // src: GUESS (confidence: medium) (hkVectorN::set and the constructor from numbers call it after they have made room)
// Copies numbers in rows of four, and sets what the last row holds more to zero.
#include <stdint.h>
#include "havok_simd.h"
#include "global_names.h"  // global names

extern "C" const int DAT_141a12c48[4];  // which mask belongs to a count of numbers in the last row
extern "C" const __m128 DAT_14325b810[16];  // a mask for each choice of the four parts

extern "C" void sub_140c46bc0(__m128* target, const float* source, int count) {
    __m128* const end = target + ((count + 3) >> 2);
    for (__m128* row = target; row != end; ++row, source += 4) *row = _mm_loadu_ps(source);
    end[-1] = _mm_and_ps(end[-1], hkVector4Comparison_s_maskFromBits[kLastRowMaskByUsedLanes[count & 3]]);
}
