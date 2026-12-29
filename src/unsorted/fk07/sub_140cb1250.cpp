// name: Simd_RsqrtNewtonRefined  // src: GUESS (confidence: medium) (`_mm_rsqrt_ps` seed refined by `r*3 - x*r*r*0.5`, a Newton-Raphson step; no class context)
// sub_140cb1250: SIMD rsqrt_ps with one Newton-Raphson refinement step
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1419ba490;
extern "C" __m128 DAT_1419ba4a0;

extern "C" __m128 sub_140cb1250(const __m128* vecIn /* src: GUESS (medium) */) {
    __m128 x = *vecIn;
    __m128 r = _mm_rsqrt_ps(x);
    return _mm_mul_ps(
        _mm_sub_ps(kVec4_3, _mm_mul_ps(_mm_mul_ps(x, r), r)),
        _mm_mul_ps(hkQuadRealHalf, r));
}
