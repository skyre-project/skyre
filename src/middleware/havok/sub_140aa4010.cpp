// name: hkRotation::isOrthonormal  // src: LE_MAP (?isOrthonormal@hkRotation@@QBE?AVhkBool@@M@Z, matched by call graph: the one unmatched callee of a matched caller)
// Is this a rotation without scale? The first two columns have the length 1, and their cross product is the third one; `epsilon` is how far
// off each number may be.
#include "havok_simd.h"

// The squared length may differ from 1 by epsilon.
static __forceinline bool HasLengthOne(__m128 v, float epsilon) {
    const float difference = hksimd::Dot3(v, v) - 1.0f;
    return !(_mm_cvtss_f32(hksimd::Abs(_mm_set_ss(difference))) > epsilon);
}

extern "C" bool* sub_140aa4010(const __m128* columns, bool* result, float epsilon) {
    if (!HasLengthOne(columns[0], epsilon) || !HasLengthOne(columns[1], epsilon) || !HasLengthOne(columns[2], epsilon)) {
        *result = false;
        return result;
    }
    constexpr int kXyz = 7;
    const __m128 difference = _mm_sub_ps(hksimd::Cross(columns[0], columns[1]), columns[2]);
    const int isSmall = _mm_movemask_ps(_mm_cmple_ps(hksimd::Abs(difference), _mm_set1_ps(epsilon)));
    *result = (isSmall & kXyz) == kXyz;
    return result;
}
