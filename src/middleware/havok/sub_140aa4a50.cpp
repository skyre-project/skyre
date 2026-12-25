// name: hkQuaternion_extractSwing  // src: GUESS (confidence: medium) (replaces q by the shortest rotation taking dir to rotate(q, dir), the swing part of q about dir)
// sub_140aa4a50: rot = rotate(q, dir); q becomes the shortest rotation that takes dir to rot: the identity
// when they are (almost) equal, a half turn about a perpendicular axis when they are opposite, else the axis-angle
// of the normalised cross product and acos(dot). Compares keep retail's comiss sense.
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1417ed6c0;  // abs mask
extern "C" __m128 DAT_1419ba510;  // identity quaternion
extern "C" __m128 DAT_1419ba520;
extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_1419ba7e0;
extern "C" float DAT_1417eab78;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5be14;  // 0.5f
extern "C" float DAT_141b5be28;  // 1.0f
extern "C" float DAT_141b5be60;  // 3.0f
extern "C" float DAT_141b5be64;  // pi
extern "C" void hkQuaternion_setAxisAngle(__m128* out, const __m128* axis, float angle);  // 140aa46d0
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf

namespace {
__forceinline __m128 Yzx(__m128 v) { return _mm_shuffle_ps(v, v, 0xC9); }
__forceinline __m128 Zxy(__m128 v) { return _mm_shuffle_ps(v, v, 0xD2); }
__forceinline __m128 Splat0(__m128 v) { return _mm_shuffle_ps(v, v, 0); }
// x + y + z of v, in lane 0
__forceinline __m128 Sum3(__m128 v) {
    return _mm_add_ss(_mm_shuffle_ps(v, v, 0xAA), _mm_add_ss(_mm_shuffle_ps(v, v, 0x55), v));
}
__forceinline __m128 Normalize3(__m128 v) {
    __m128 len2 = Splat0(Sum3(_mm_mul_ps(v, v)));
    __m128 r = _mm_rsqrt_ss(len2);
    __m128 zero = _mm_cmpeq_ss(len2, _mm_setzero_ps());
    __m128 e = _mm_mul_ss(_mm_mul_ss(len2, r), r);
    __m128 inv = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(kFloat_0p5_copy3), r), _mm_sub_ss(_mm_set_ss(kFloat_3_copy2), e));
    return _mm_mul_ps(v, Splat0(_mm_andnot_ps(zero, inv)));
}
}  // namespace

extern "C" void sub_140aa4a50(__m128* q /* src: GUESS (high) */, const __m128* dir /* src: GUESS (high) */) {
    __m128 r = *q;
    __m128 v = *dir;
    __m128 vZxy = Zxy(v);
    __m128 vYzx = Yzx(v);
    __m128 dotRV = Splat0(Sum3(_mm_mul_ps(v, r)));
    __m128 w = _mm_shuffle_ps(r, r, 0xFF);
    __m128 crossW = _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(Yzx(r), vZxy), _mm_mul_ps(Zxy(r), vYzx)), w);
    __m128 rot = _mm_add_ps(crossW, _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5), v), _mm_mul_ps(dotRV, r)));
    rot = _mm_add_ps(rot, rot);

    float cosAngle = _mm_cvtss_f32(Sum3(_mm_mul_ps(v, rot)));
    float one = kFloat_1_copy10;
    __m128 axis;

    if (cosAngle - one > kFloat_Neg0p001) {
        *q = kVec4_0_0_0_1_copy2;
        return;
    }
    if (!(cosAngle + one >= kFloat_0p001)) {
        __m128 ax = kVec4_1_copy3;
        __m128 c0 = _mm_sub_ps(_mm_mul_ps(Zxy(ax), vYzx), _mm_mul_ps(Yzx(ax), vZxy));
        __m128 ay = kVec4_1_0_0_0_copy2;
        __m128 c1 = _mm_sub_ps(_mm_mul_ps(Zxy(ay), vYzx), _mm_mul_ps(Yzx(ay), vZxy));
        __m128 l0 = Splat0(Sum3(_mm_mul_ps(c0, c0)));
        __m128 l1 = Splat0(Sum3(_mm_mul_ps(c1, c1)));
        __m128 sel = _mm_cmplt_ps(l0, l1);
        axis = Normalize3(_mm_or_ps(_mm_and_ps(sel, c1), _mm_andnot_ps(sel, c0)));
        hkQuaternion_setAxisAngle(q, &axis, kFloat_3p141593);
    } else {
        float angle;
        if (_mm_cvtss_f32(_mm_and_ps(_mm_set_ss(cosAngle), kMask_AllA)) >= one)
            angle = cosAngle > 0.0f ? 0.0f : kFloat_3p141593;
        else
            angle = acosf_a98fa(cosAngle);
        axis = Normalize3(_mm_sub_ps(_mm_mul_ps(Zxy(rot), vYzx), _mm_mul_ps(Yzx(rot), vZxy)));
        hkQuaternion_setAxisAngle(q, &axis, angle);
    }
}
