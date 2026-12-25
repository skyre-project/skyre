// name: ComputeStridedPointsAABB  // src: GUESS (confidence: medium) (strided loop over points takes _mm_min_ps/_mm_max_ps, masks w lane, writes min/max pair)
// sub_140aa7b10: compute SIMD AABB (min/max) over a strided array of 3D points
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1418ea7a0;

extern "C" void sub_140aa7b10(const float* pts, int count, int stride, __m128* outAabb) {
    __m128 tmp;
    tmp.m128_f32[0] = pts[0];
    tmp.m128_f32[1] = pts[1];
    tmp.m128_f32[2] = pts[2];
    __m128 vmin = tmp;
    __m128 vmax = tmp;
    if (count > 1) {
        const char* p = (const char*)pts + stride;
        for (int i = 1; i < count; ++i) {
            const float* fp = (const float*)p;
            tmp.m128_f32[0] = fp[0];
            tmp.m128_f32[1] = fp[1];
            tmp.m128_f32[2] = fp[2];
            p += stride;
            vmin = _mm_min_ps(vmin, tmp);
            vmax = _mm_max_ps(vmax, tmp);
        }
    }
    outAabb[0] = _mm_and_ps(kMask_FFF0, vmin);
    outAabb[1] = _mm_and_ps(kMask_FFF0, vmax);
}
