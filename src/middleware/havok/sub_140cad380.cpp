// name: hkaBlender::blend  // src: HAVOK_SDK (hkaBlender.h, the hkQuaternion overload) (same parameters and mode values as the hkQsTransform overload sub_140ca7ce0)
// sub_140cad380: blends two arrays of rotations, four at a time. NORMAL goes from srcL to srcR by alpha; ADDITIVE and
// SUBTRACTIVE go from srcL towards srcL * srcR or srcL * inverse(srcR). LERP does not normalize, SLERP follows the arc, both
// the short way round. With weightsOut every rotation has a weight, as in the float overload sub_140ca7490. Whole groups of
// four are read and written. Retail has one copy of the loop per mode; here the modes are branches inside one loop.
#include "havok_b_blender_rotation.h"

using namespace hka_blender;

namespace {

__forceinline Rows4 Load(const __m128* q) {
    return Transposed(q[0], q[1], q[2], q[3]);
}

__forceinline void Store(__m128* q, const Rows4& v) {
    const Rows4 rows = Transposed(v.x, v.y, v.z, v.w);
    q[0] = rows.x;
    q[1] = rows.y;
    q[2] = rows.z;
    q[3] = rows.w;
}

// what the blend goes towards
__forceinline Rows4 Target(const Rows4& left, const Rows4& right, BLEND_MODE mode) {
    if (mode == NORMAL)
        return right;
    return Product(left, mode == ADDITIVE ? right : Inverse(right));
}

}  // namespace

extern "C" void sub_140cad380(__m128* dstOut /* src: HAVOK_SDK */, __m128* weightsOut /* src: HAVOK_SDK */,
                              const __m128* srcL /* src: HAVOK_SDK */, const __m128* weightL /* src: HAVOK_SDK */,
                              const __m128* srcR /* src: HAVOK_SDK */, const __m128* weightR /* src: HAVOK_SDK */,
                              const __m128* alphaPtr /* src: GUESS (high) (alpha in the first float) */, int n /* src: HAVOK_SDK */,
                              BLEND_MODE blendMode /* src: HAVOK_SDK */, ROTATION_MODE rotationMode /* src: HAVOK_SDK */) {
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
        const __m128 rest = _mm_sub_ps(_mm_set1_ps(1.0f), factor);
        const Rows4 left = Load(&srcL[4 * i]);
        const Rows4 target = Target(left, Load(&srcR[4 * i]), blendMode);
        Store(&dstOut[4 * i], BlendRotation(left, target, factor, rest, rotationMode));
    }
}
