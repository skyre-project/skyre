// name: hkaBlender::blend  // src: HAVOK_SDK (hkaBlender.h, the hkVector4 overload; retail's one body also takes the rotation mode, which vectors do not need) (same parameters and mode values as the hkQsTransform overload sub_140ca7ce0)
// sub_140cafdd0: blends two arrays of vectors, four at a time. NORMAL goes from srcL to srcR by alpha; ADDITIVE and
// SUBTRACTIVE go from srcL towards srcL + srcR or srcL - srcR. With weightsOut every vector has a weight, as in the float
// overload sub_140ca7490. Whole groups of four are read and written.
// Retail has one copy of the loop per mode; here the modes are branches inside one loop.
#include "havok_b_blender_rotation.h"

using namespace hka_blender;

namespace {

__forceinline Rows4 Load(const __m128* v) {
    return Transposed(v[0], v[1], v[2], v[3]);
}

__forceinline void Store(__m128* v, const Rows4& r) {
    const Rows4 rows = Transposed(r.x, r.y, r.z, r.w);
    v[0] = rows.x;
    v[1] = rows.y;
    v[2] = rows.z;
    v[3] = rows.w;
}

// what the blend goes towards
__forceinline Rows4 Target(const Rows4& left, const Rows4& right, BLEND_MODE mode) {
    if (mode == ADDITIVE)
        return {_mm_add_ps(right.x, left.x), _mm_add_ps(right.y, left.y), _mm_add_ps(right.z, left.z), _mm_add_ps(right.w, left.w)};
    if (mode == SUBTRACTIVE)
        return {_mm_sub_ps(left.x, right.x), _mm_sub_ps(left.y, right.y), _mm_sub_ps(left.z, right.z), _mm_sub_ps(left.w, right.w)};
    return right;
}

}  // namespace

extern "C" void sub_140cafdd0(__m128* dstOut /* src: HAVOK_SDK */, __m128* weightsOut /* src: HAVOK_SDK */,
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
        const __m128 rest = _mm_sub_ps(_mm_set1_ps(1.0f), factor);
        const Rows4 left = Load(&srcL[4 * i]);
        Store(&dstOut[4 * i], Mix(Target(left, Load(&srcR[4 * i]), blendMode), factor, left, rest));
    }
}
