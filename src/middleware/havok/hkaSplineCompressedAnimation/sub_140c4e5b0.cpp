// name: hkaSplineCompressedAnimation::SplineDecompress::evaluateSimple3  // src: HAVOK_SDK (the same arguments and work for degree 3; medium confidence)
// A point of a cubic B-spline (De Boor): each degree mixes the weights of the one below, depending on where the time is between the
// knots around it.
#include "havok_simd.h"

extern "C" void sub_140c4e5b0(float time, int degree, const float* knots, const __m128* controlPoints, __m128* result) {
    constexpr int kDegree = 3;
    float sinceKnot[kDegree], untilKnot[kDegree];
    for (int i = 0; i < kDegree; ++i) {
        sinceKnot[i] = time - knots[kDegree - 1 - i];
        untilKnot[i] = knots[kDegree + i] - time;
    }

    float weights[kDegree + 1] = {1.0f};
    for (int level = 1; level <= kDegree; ++level) {
        float carried = -0.0f;  // adds nothing
        for (int i = 0; i < level; ++i) {
            const float part = weights[i] / (untilKnot[i] + sinceKnot[level - 1 - i]);
            weights[i] = carried + part * untilKnot[i];
            carried = part * sinceKnot[level - 1 - i];
        }
        weights[level] = carried;
    }

    using hksimd::Scale;
    const __m128 firstTwo = _mm_add_ps(Scale(controlPoints[1], weights[1]), Scale(controlPoints[0], weights[0]));
    *result = _mm_add_ps(_mm_add_ps(firstTwo, Scale(controlPoints[2], weights[2])), Scale(controlPoints[3], weights[3]));
}
