// name: ComputeAABBCenterAndExtent  // src: GUESS (confidence: medium) (min/max over points, center as midpoint of vmin/vmax, extent as vmax-vmin)
// sub_140c3a770: computes AABB center and extent from an array of 16-byte SIMD vectors
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_141867480;
extern "C" __m128 DAT_141864da0;
extern "C" __m128 DAT_14183dd50;
extern "C" __m128 DAT_141829430;

extern "C" void sub_140c3a770(const __m128* pts, int count, __m128* outCenter, __m128* outExtent) {
    __m128 vmin = kVec4_3p40282e38;
    __m128 zero = _mm_setzero_ps();
    *outCenter = zero;
    *outExtent = zero;
    __m128 vmax = _mm_xor_ps(kMask_AllS, vmin);

    for (int i = 0; i < count; ++i) {
        __m128 v = pts[i];
        vmin = _mm_min_ps(v, vmin);
        vmax = _mm_max_ps(v, vmax);
    }

    if (count != 0) {
        __m128 half = kVec4_0p5;
        half = _mm_shuffle_ps(half, half, 0);
        __m128 oneMinusHalf = _mm_sub_ps(kVec4_1_copy2, half);
        __m128 halfMax = _mm_mul_ps(half, vmax);
        __m128 extent = _mm_sub_ps(vmax, vmin);
        __m128 center = _mm_add_ps(_mm_mul_ps(oneMinusHalf, vmin), halfMax);
        *outCenter = center;
        *outExtent = extent;
    }
}
