// name: hkaPoseMatchingUtility::findBestCandidatePoseIndex  // src: GUESS (confidence: high) (the library declares it; the candidate whose orientation is nearest to the pose's)
// Finds the animation that starts in the pose most like the given one. `error` is 0 for the same orientation and up to 1; the
// result is -1 if there are no candidates.
#include <math.h>
#include "havok_pose_matching.h"

// The dot product of two quaternions, added up as (w + y) + (z + x).
static __forceinline float Dot4(__m128 a, __m128 b) {
    const __m128 product = _mm_mul_ps(a, b);
    return (hksimd::W(product) + hksimd::Y(product)) + (hksimd::Z(product) + hksimd::X(product));
}

extern "C" int sub_140bf54a0(const havok::PoseMatchingUtility* self, const clib::hkQsTransformf* poseModelSpace, float* error) {
    constexpr float kRealMax = 3.40282e+38f;  // HK_REAL_MAX, a little less than FLT_MAX
    const __m128 reference = havok::OrientationWithoutTurn(self, poseModelSpace);

    int best = -1;
    *error = kRealMax;
    for (int i = 0; i < self->candidatePoses.size; ++i) {
        const float candidateError = 1.0f - fabsf(Dot4(self->candidatePoses.items[i].reference, reference));
        if (candidateError < *error) {
            *error = candidateError;
            best = i;
        }
    }
    return best;
}
