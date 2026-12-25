// name: hkLineSegmentUtil_ClosestInfLines  // src: GUESS (confidence: medium) (the parameters and points where two infinite lines are nearest; returns whether they are parallel)
// locals: src: GUESS (confidence: medium) (named from their use)
// Segment-segment closest-point parameter solve (SSE); writes params + points to out, returns degenerate flag.
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include <xmmintrin.h>
#include "skd_ints.h"

namespace {
__forceinline float hsum3(__m128 v) {
    return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA)) +
           (_mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v));
}
}

extern "C" long long sub_140c01b60(__m128* a1, __m128* a2, __m128* a3, __m128* a4, __m128* resultOut /* src: GUESS (medium) */) {
    __m128 v5 = *a2;
    __m128 directionValueB = *a4;
    __m128 startValueB = *a3;
    __m128 directionProducts = _mm_mul_ps(*a4, *a2);
    __m128 startDifference = _mm_sub_ps(*a3, *a1);
    __m128 projectionsA = _mm_mul_ps(*a2, startDifference);
    float directionDot = hsum3(directionProducts);
    __m128 projectionsB = _mm_mul_ps(*a4, startDifference);
    float projectionA = hsum3(projectionsA);
    __m128 squaresA = _mm_mul_ps(v5, v5);
    float projectionB = hsum3(projectionsB);
    __m128 squaresB = _mm_mul_ps(directionValueB, directionValueB);
    float lengthSquaredB = hsum3(squaresB);
    float v9f = lengthSquaredB * hsum3(squaresA);
    float determinant = v9f - (directionDot * directionDot);
    s64 result;
    float fractionA;
    if (fabsf(determinant) <= ((fabsf(v9f) + (directionDot * directionDot)) * 0.00000095367432f)) {
        fractionA = 0.0f;
        result = 1;
    } else {
        fractionA = ((lengthSquaredB * projectionA) - (projectionB * directionDot)) / determinant;
        result = 0;
    }
    __m128 closestA = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(fractionA), v5), *a1);
    directionDot = ((directionDot * fractionA) - projectionB) / lengthSquaredB;
    float* o = (float*)resultOut;
    o[1] = fractionA;
    o[2] = directionDot;
    resultOut[1] = closestA;
    __m128 closestB = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(directionDot), directionValueB), startValueB);
    __m128 closestDifference = _mm_sub_ps(closestA, closestB);
    resultOut[2] = closestB;
    __m128 differenceSquares = _mm_mul_ps(closestDifference, closestDifference);
    o[0] = hsum3(differenceSquares);
    return result;
}
