// name: hkMatrix3::isApproximatelyEqual  // src: GUESS (confidence: medium) (compares the xyz of three columns by absolute difference against a tolerance, returns an hkBool through a hidden pointer)
// Tells whether two 3x3 matrices differ by no more than the tolerance in every element.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1417f3db0;  // clears the sign bit of four floats

static __forceinline bool IsColumnEqual(__m128 a, __m128 b, __m128 tolerance) {
    const int kXYZ = 7;
    __m128 difference = _mm_and_ps(_mm_sub_ps(a, b), kMask_AllA_copy2);
    return (_mm_movemask_ps(_mm_cmple_ps(difference, tolerance)) & kXYZ) == kXYZ;
}

extern "C" bool* sub_140aaaa50(const __m128 (&self)[3], bool* result, const __m128 (&other)[3], float tolerance) {
    __m128 limit = _mm_set1_ps(tolerance);
    *result = IsColumnEqual(self[0], other[0], limit) && IsColumnEqual(self[1], other[1], limit) && IsColumnEqual(self[2], other[2], limit);
    return result;
}
