// name: NiTransform::IsApproximatelyEqual  // src: GUESS (confidence: medium) (tolerance-compares vec0 and vec2 on xyz masks, then a sign-flipped quaternion-style check on vec1, r)
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417f3db0[];
extern "C" char DAT_141829450[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool* sub_140aa8470(const __m128* lhs /* src: GUESS (medium) */, bool* outFlag /* src: GUESS (medium) */, const __m128* rhs /* src: GUESS (medium) */, float tolerance /* src: GUESS (medium) */) {
    __m128 mask = *(const __m128*)kMask_AllA_copy2;
    __m128 eps = _mm_set1_ps(tolerance);
    __m128 firstDelta = _mm_and_ps(_mm_sub_ps(lhs[0], rhs[0]), mask);
    if ((_mm_movemask_ps(_mm_cmple_ps(firstDelta, eps)) & 7) == 7) {
        __m128 thirdDelta = _mm_and_ps(_mm_sub_ps(lhs[2], rhs[2]), mask);
        if ((_mm_movemask_ps(_mm_cmple_ps(thirdDelta, eps)) & 7) == 7) {
            __m128 vecA = lhs[1];  // src: GUESS (medium)
            __m128 vecB = rhs[1];  // src: GUESS (medium)
            __m128 m = _mm_mul_ps(vecA, vecB);
            __m128 s = _mm_add_ps(_mm_shuffle_ps(m, m, 0x4e), m);
            __m128 t = _mm_add_ps(_mm_shuffle_ps(s, s, 0xb1), s);
            // flip one operand's sign when the dot-like sum is negative
            if (_mm_cvtss_f32(t) < 0.0f)
                vecA = _mm_mul_ps(vecA, *(const __m128*)kVec4_Neg1);
            __m128 d = _mm_and_ps(_mm_sub_ps(vecA, vecB), mask);
            *outFlag = (_mm_movemask_ps(_mm_cmple_ps(d, eps)) & 0xf) == 0xf;
            return outFlag;  // src: GUESS (low)
        }
    }
    *outFlag = false;
    return outFlag;  // src: GUESS (low)
}
