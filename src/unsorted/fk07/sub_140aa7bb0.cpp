// name: ComputeAABBFromPoints  // src: GUESS (confidence: medium) (SIMD min/max fold over point array; empty input yields default bounds, otherwise writes lo/hi box)
// sub_140aa7bb0: computes SIMD min/max bounding box over an array of __m128 points
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" const __m128 DAT_141867480;
extern "C" const __m128 DAT_141867490;
extern "C" const __m128 DAT_1418ea7a0;

extern "C" void sub_140aa7bb0(const __m128* pts, int count, __m128* outAabb) {
    if (!count) {
        __m128 lo = kVec4_3p40282e38;
        __m128 hi = kVec4_Neg3p40282e38;
        outAabb[0] = lo;
        outAabb[1] = hi;
        return;
    }

    __m128 vMin = pts[0];
    __m128 vMax = vMin;
    for (s64 i = 1; i < count; ++i) {
        __m128 p = pts[i];
        vMin = _mm_min_ps(vMin, p);
        vMax = _mm_max_ps(vMax, p);
    }

    outAabb[0] = _mm_and_ps(kMask_FFF0, vMin);
    _ReadWriteBarrier();
    outAabb[1] = _mm_and_ps(kMask_FFF0, vMax);
}
