// name: hkaBlender::blend  // src: HAVOK_SDK (hkaBlender.h, the hkQsTransform overload) (matched by parameters, the blend mode values -1/0/1 and the rotation mode values 0/1)
// sub_140ca7ce0: blends two arrays of transforms (translation, rotation, scale), four transforms at a time. NORMAL goes
// from srcL to srcR by alpha; ADDITIVE and SUBTRACTIVE go from srcL towards srcL * srcR or srcL * inverse(srcR). Rotations
// blend linearly without normalizing (LERP) or along the arc (SLERP), always the short way round. With weightsOut every
// transform has a weight, as in the float overload sub_140ca7490. Whole groups of four are read and written.
// Retail has one copy of the loop per mode; here the modes are branches inside one loop.
#include "havok_b_blender_rotation.h"

using namespace hka_blender;

namespace {

// hkQsTransform; src: HAVOK_SDK (names), three 16-byte rows
struct Struct_140ca7ce0_transform {
    __m128 translation;                 // 00
    __m128 rotation;                    // 10
    __m128 scale;                       // 20
};
static_assert(sizeof(Struct_140ca7ce0_transform) == 0x30, "Struct_140ca7ce0_transform layout");
typedef Struct_140ca7ce0_transform Transform;

struct Transforms4 {
    Rows4 translation, rotation, scale;
};

__forceinline Transforms4 Load(const Transform* t) {
    return {Transposed(t[0].translation, t[1].translation, t[2].translation, t[3].translation),
            Transposed(t[0].rotation, t[1].rotation, t[2].rotation, t[3].rotation),
            Transposed(t[0].scale, t[1].scale, t[2].scale, t[3].scale)};
}

__forceinline void Store(Transform* t, const Transforms4& v) {
    const Rows4 translation = Transposed(v.translation.x, v.translation.y, v.translation.z, v.translation.w);
    const Rows4 rotation = Transposed(v.rotation.x, v.rotation.y, v.rotation.z, v.rotation.w);
    const Rows4 scale = Transposed(v.scale.x, v.scale.y, v.scale.z, v.scale.w);
    t[0] = {translation.x, rotation.x, scale.x};
    t[1] = {translation.y, rotation.y, scale.y};
    t[2] = {translation.z, rotation.z, scale.z};
    t[3] = {translation.w, rotation.w, scale.w};
}

// q * v * inverse(q) for a unit q; w is left at zero
__forceinline Rows4 Rotated(const Rows4& q, const Rows4& v) {
    const __m128 quarter = _mm_set1_ps(0.25f);
    const __m128 vx = _mm_mul_ps(v.x, q.x), vy = _mm_mul_ps(v.y, q.y), vz = _mm_mul_ps(v.z, q.z);
    // two of these make q_i^2 + q_j^2 - 1/2
    const __m128 xx = _mm_sub_ps(_mm_mul_ps(q.x, q.x), quarter);
    const __m128 yy = _mm_sub_ps(_mm_mul_ps(q.y, q.y), quarter);
    const __m128 zz = _mm_sub_ps(_mm_mul_ps(q.z, q.z), quarter);

    const __m128 halfX = _mm_sub_ps(Mix(Det(v.z, q.y, v.y, q.z), q.w, _mm_add_ps(vz, vy), q.x), _mm_mul_ps(_mm_add_ps(zz, yy), v.x));
    const __m128 halfY = _mm_sub_ps(Mix(Det(v.x, q.z, v.z, q.x), q.w, _mm_add_ps(vz, vx), q.y), _mm_mul_ps(_mm_add_ps(zz, xx), v.y));
    const __m128 halfZ = _mm_sub_ps(Mix(Det(v.y, q.x, v.x, q.y), q.w, _mm_add_ps(vy, vx), q.z), _mm_mul_ps(_mm_add_ps(yy, xx), v.z));
    return {_mm_add_ps(halfX, halfX), _mm_add_ps(halfY, halfY), _mm_add_ps(halfZ, halfZ), _mm_setzero_ps()};
}

// what the blend goes towards: right, left * right or left * inverse(right)
__forceinline Transforms4 Target(const Transforms4& left, const Transforms4& right, BLEND_MODE mode) {
    if (mode == NORMAL)
        return right;

    const Rows4& lt = left.translation;
    const Rows4& rt = right.translation;
    const Rows4& ls = left.scale;
    const Rows4& rs = right.scale;
    Transforms4 target;
    if (mode == ADDITIVE) {
        target.rotation = Product(left.rotation, right.rotation);
        const Rows4 offset = Rotated(left.rotation, rt);
        target.translation = {_mm_add_ps(offset.x, lt.x), _mm_add_ps(offset.y, lt.y), _mm_add_ps(offset.z, lt.z), _mm_add_ps(rt.w, lt.w)};
        target.scale = {_mm_mul_ps(rs.x, ls.x), _mm_mul_ps(rs.y, ls.y), _mm_mul_ps(rs.z, ls.z), _mm_mul_ps(rs.w, ls.w)};
    } else {
        target.rotation = Product(left.rotation, Inverse(right.rotation));
        const Rows4 offset = Rotated(target.rotation, rt);
        target.translation = {_mm_sub_ps(lt.x, offset.x), _mm_sub_ps(lt.y, offset.y), _mm_sub_ps(lt.z, offset.z), _mm_sub_ps(lt.w, rt.w)};
        target.scale = {_mm_div_ps(ls.x, rs.x), _mm_div_ps(ls.y, rs.y), _mm_div_ps(ls.z, rs.z), _mm_div_ps(ls.w, rs.w)};
    }
    return target;
}

}  // namespace

extern "C" void sub_140ca7ce0(Struct_140ca7ce0_transform* dstOut /* src: HAVOK_SDK */, __m128* weightsOut /* src: HAVOK_SDK */,
                              const Struct_140ca7ce0_transform* srcL /* src: HAVOK_SDK */, const __m128* weightL /* src: HAVOK_SDK */,
                              const Struct_140ca7ce0_transform* srcR /* src: HAVOK_SDK */, const __m128* weightR /* src: HAVOK_SDK */,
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

        const Transforms4 left = Load(&srcL[4 * i]);
        const Transforms4 target = Target(left, Load(&srcR[4 * i]), blendMode);
        Transforms4 result;
        result.translation = Mix(target.translation, factor, left.translation, rest);
        result.rotation = BlendRotation(left.rotation, target.rotation, factor, rest, rotationMode);
        result.scale = Mix(target.scale, factor, left.scale, rest);
        Store(&dstOut[4 * i], result);
    }
}
