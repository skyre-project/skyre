// name: hkaBlender::blend  // src: HAVOK_SDK (hkaBlender.h, the hkReal overload; retail's one body also takes the rotation mode, which floats do not need) (matched by parameters and the blend mode values -1/0/1)
// sub_140ca7490: blends two float tracks, four floats at a time. NORMAL goes from srcL to srcR by alpha; ADDITIVE and
// SUBTRACTIVE go from srcL towards srcL + srcR or srcL - srcR. With weightsOut the tracks have weights: NORMAL works out a
// blend factor and a new weight per float, the other two scale alpha by the right weight and keep the left one.
#include "havok_b_blender.h"

using namespace hka_blender;

namespace {

// what the blend goes towards
__forceinline __m128 Target(__m128 left, __m128 right, BLEND_MODE mode) {
    if (mode == ADDITIVE)
        return _mm_add_ps(right, left);
    if (mode == SUBTRACTIVE)
        return _mm_sub_ps(left, right);
    return right;
}

__forceinline void BlendGroup(__m128* out, __m128 left, __m128 right, __m128 factor, BLEND_MODE mode) {
    *out = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(Target(left, right, mode), left), factor), left);
}

}  // namespace

extern "C" void sub_140ca7490(__m128* dstOut /* src: HAVOK_SDK */, __m128* weightsOut /* src: HAVOK_SDK */,
                              const __m128* srcL /* src: HAVOK_SDK */, const __m128* weightL /* src: HAVOK_SDK */,
                              const __m128* srcR /* src: HAVOK_SDK */, const __m128* weightR /* src: HAVOK_SDK */,
                              const __m128* alphaPtr /* src: GUESS (high) (alpha in the first float) */, int n /* src: HAVOK_SDK */,
                              BLEND_MODE blendMode /* src: HAVOK_SDK */, ROTATION_MODE rotationMode /* src: GUESS (high) */) {
    if (!IsKnownMode(blendMode, rotationMode))
        return;

    const __m128 alpha = _mm_shuffle_ps(*alphaPtr, *alphaPtr, 0);
    const int groups = (n + 3) / 4;
    for (int i = 0; i < groups; ++i) {
        __m128 factor = alpha;
        if (weightsOut) {
            const WeightedFactor weighted = FactorForMode(weightL[i], weightR[i], alpha, blendMode);
            weightsOut[i] = weighted.weight;
            factor = weighted.beta;
        }
        BlendGroup(&dstOut[i], srcL[i], srcR[i], factor, blendMode);
    }
}
