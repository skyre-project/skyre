// name: ComputeFrameLimitedTargetPoint  // src: GUESS (confidence: low) (builds an orthonormal frame from ctx rows, clamps a frame-space step by R6, rotates back and adds or)
// sub_1411033f0: given a 7-row context ctx (rows of 16 bytes: R0,R1 = axis pair, R2 = third axis, R3 = point,
// R4 = target, R5 = origin offset, R6 = {f0, f1, ...}) build an orthonormal frame {X = n(R1 x R0 ...), Y, R2}
// (hardware rsqrtss + one Newton step, 0 -> 0), move the frame-space target point toward the frame-space point R3-R5 by
// at most R6.y (scaled by R6.x), rotate it back through sub_140aa7180 into outPoint and add R5. If |R0 x R1|^2 is below
// the epsilon, outPoint is left untouched.
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" void hkVector4_setRotatedDir(void* out, void* rot, void* vec);  // 140aa7180
extern "C" float DAT_141829400;
extern "C" float DAT_141b5be60;  // 3.0
extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_141b5be28;  // 1.0

namespace {
__forceinline float sum3(__m128 v) {
    return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA)) +
           (_mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v));
}
// 0.5*r*(3 - x*r*r) with r = rsqrtss(x), forced to 0 when x == 0; broadcast to all lanes.
__forceinline __m128 rsqrtBcast(float x) {
    __m128 xb = _mm_set1_ps(x);
    __m128 r = _mm_rsqrt_ss(xb);
    __m128 mask = _mm_cmpeq_ss(xb, _mm_setzero_ps());
    float rr = _mm_cvtss_f32(r);
    float three = kFloat_3_copy2;
    float half = kFloat_0p5_copy3;
    float res = (half * rr) * (three - (x * rr) * rr);
    __m128 v = _mm_andnot_ps(mask, _mm_set_ss(res));
    return _mm_shuffle_ps(v, v, 0);
}
}

extern "C" void sub_1411033f0(__m128* ctx /* src: GUESS (high) */, __m128* outPoint /* src: GUESS (medium) */) {
    __m128 r0 = ctx[0], r1 = ctx[1];
    __m128 v4 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(r1, r1, 0xD2), _mm_shuffle_ps(r0, r0, 0xC9)),
                           _mm_mul_ps(_mm_shuffle_ps(r1, r1, 0xC9), _mm_shuffle_ps(r0, r0, 0xD2)));
    float len2 = sum3(_mm_mul_ps(v4, v4));
    if (!(len2 >= kFloat_1p192093em7))
        return;

    __m128 v14 = _mm_mul_ps(v4, rsqrtBcast(len2));
    __m128 r2 = ctx[2];
    __m128 v15 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xC9), _mm_shuffle_ps(r2, r2, 0xD2)),
                            _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xD2), _mm_shuffle_ps(r2, r2, 0xC9)));
    __m128 v24 = _mm_mul_ps(v15, rsqrtBcast(sum3(_mm_mul_ps(v15, v15))));
    r2 = ctx[2];
    __m128 v25 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(r2, r2, 0xD2), _mm_shuffle_ps(v24, v24, 0xC9)),
                            _mm_mul_ps(_mm_shuffle_ps(r2, r2, 0xC9), _mm_shuffle_ps(v24, v24, 0xD2)));
    __m128 v34 = _mm_mul_ps(rsqrtBcast(sum3(_mm_mul_ps(v25, v25))), v25);

    __declspec(align(16)) __m128 rot[3];
    rot[0] = v24;
    rot[1] = v34;
    rot[2] = ctx[2];
    __m128 v32 = _mm_sub_ps(ctx[3], ctx[5]);

    __m128 t0 = _mm_unpacklo_ps(v24, v34);
    __m128 t1 = _mm_unpackhi_ps(v24, v34);
    __m128 t2 = _mm_movelh_ps(t0, rot[2]);
    __m128 v38 = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(_mm_movehl_ps(t2, t0), rot[2], 0xD4), _mm_shuffle_ps(v32, v32, 0x55)),
                   _mm_mul_ps(_mm_shuffle_ps(v32, v32, 0x00), t2)),
        _mm_mul_ps(_mm_shuffle_ps(v32, v32, 0xAA), _mm_shuffle_ps(t1, rot[2], 0xE4)));

    float f0 = ctx[6].m128_f32[0];
    float f1 = ctx[6].m128_f32[1];
    __m128 v40 = _mm_sub_ps(ctx[4], v38);
    float d2 = sum3(_mm_mul_ps(v40, v40));
    float scale;
    if (!(((f0 * d2) * f0) > f1 * f1))
        scale = f0;
    else
        scale = (kFloat_1_copy10 / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(d2)))) * f1;

    __declspec(align(16)) __m128 pt = _mm_add_ps(v38, _mm_mul_ps(v40, _mm_set1_ps(scale)));
    hkVector4_setRotatedDir(outPoint, rot, &pt);
    *outPoint = _mm_add_ps(*outPoint, ctx[5]);
}
