// name: hkbUtils::alignLocalAxis  // src: FO4_PDB (order: between 140aef720 and 140aeff80; position, no other candidate close, 1 direct neighbour paired; FO4 size 759, here 802)
// sub_140aefc50: turns `target` by a fraction of the angle between rotate(source, srcDir) and rotate(target, dstDir):
// at or below `tolerance` the result is `target`, at or above pi - tolerance it is `source`, else
// rotation(normalised cross, angle * fraction) * target. Compares keep retail's comiss sense.
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1417ed6c0;  // abs mask
extern "C" __m128 DAT_1419ba520;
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
__forceinline __m128 SplatW(__m128 v) { return _mm_shuffle_ps(v, v, 0xFF); }
// x + y + z of v, in lane 0
__forceinline __m128 Sum3(__m128 v) {
    return _mm_add_ss(_mm_shuffle_ps(v, v, 0xAA), _mm_add_ss(_mm_shuffle_ps(v, v, 0x55), v));
}
__forceinline __m128 Rotate(__m128 r, __m128 v) {
    __m128 w = SplatW(r);
    __m128 d = Splat0(Sum3(_mm_mul_ps(v, r)));
    __m128 c = _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(Zxy(v), Yzx(r)), _mm_mul_ps(Yzx(v), Zxy(r))), w);
    __m128 h = _mm_add_ps(c, _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5), v), _mm_mul_ps(d, r)));
    return _mm_add_ps(h, h);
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

extern "C" void sub_140aefc50(const __m128* source /* src: GUESS (medium) */, const __m128* target /* src: GUESS (medium) */, const __m128* srcDir /* src: GUESS (medium) */,
                              const __m128* dstDir /* src: GUESS (medium) */, __m128* out /* src: GUESS (high) */, float fraction /* src: GUESS (medium) */,
                              float tolerance /* src: GUESS (medium) */) {
    __m128 b = *target;
    __m128 a = *source;
    __m128 ra = Rotate(a, *srcDir);
    __m128 rb = Rotate(b, *dstDir);

    float cosAngle = _mm_cvtss_f32(Sum3(_mm_mul_ps(rb, ra)));
    float angle;
    if (_mm_cvtss_f32(_mm_and_ps(_mm_set_ss(cosAngle), kMask_AllA)) >= kFloat_1_copy10)
        angle = cosAngle > 0.0f ? 0.0f : kFloat_3p141593;
    else
        angle = acosf_a98fa(cosAngle);

    if (!(angle > tolerance)) {
        *out = b;
        return;
    }
    if (angle >= kFloat_3p141593 - tolerance) {
        *out = a;
        return;
    }

    __m128 turn;
    __m128 axis = Normalize3(_mm_sub_ps(_mm_mul_ps(Yzx(rb), Zxy(ra)), _mm_mul_ps(Zxy(rb), Yzx(ra))));
    hkQuaternion_setAxisAngle(&turn, &axis, angle * fraction);

    __m128 t = *target;
    __m128 xyz = _mm_sub_ps(_mm_mul_ps(Zxy(t), Yzx(turn)), _mm_mul_ps(Yzx(t), Zxy(turn)));
    xyz = _mm_add_ps(xyz, _mm_mul_ps(t, SplatW(turn)));
    xyz = _mm_add_ps(xyz, _mm_mul_ps(turn, SplatW(t)));
    __m128 p = _mm_mul_ps(turn, t);
    __m128 ww = _mm_sub_ps(p, Splat0(Sum3(p)));
    *out = _mm_shuffle_ps(xyz, _mm_unpackhi_ps(xyz, ww), 0xC4);
}
