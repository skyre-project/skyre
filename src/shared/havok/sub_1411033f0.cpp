// name: hkpCharacterMovementUtil::calculateMovement  // src: LE_MAP (matched by reading the code, confidence: high: forward, up, surface normal, velocities, gain and maximum change give the output velocity; LE map)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411033f0(__m128* ctx /* src: GUESS (high) */, __m128* outPoint /* src: GUESS (medium) */) {
    __m128 basisX = ctx[0], r1 = ctx[1];
    __m128 crossRaw = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(r1, r1, 0xD2), _mm_shuffle_ps(basisX, basisX, 0xC9)),
                           _mm_mul_ps(_mm_shuffle_ps(r1, r1, 0xC9), _mm_shuffle_ps(basisX, basisX, 0xD2)));
    float len2 = sum3(_mm_mul_ps(crossRaw, crossRaw));
    if (!(len2 >= kFloat_1p192093em7))
        return;

    __m128 unitNormal = _mm_mul_ps(crossRaw, rsqrtBcast(len2));
    __m128 basisZ = ctx[2];
    __m128 tangentRaw = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(unitNormal, unitNormal, 0xC9), _mm_shuffle_ps(basisZ, basisZ, 0xD2)),
                            _mm_mul_ps(_mm_shuffle_ps(unitNormal, unitNormal, 0xD2), _mm_shuffle_ps(basisZ, basisZ, 0xC9)));
    __m128 tangent = _mm_mul_ps(tangentRaw, rsqrtBcast(sum3(_mm_mul_ps(tangentRaw, tangentRaw))));
    basisZ = ctx[2];
    __m128 bitangentRaw = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(basisZ, basisZ, 0xD2), _mm_shuffle_ps(tangent, tangent, 0xC9)),
                            _mm_mul_ps(_mm_shuffle_ps(basisZ, basisZ, 0xC9), _mm_shuffle_ps(tangent, tangent, 0xD2)));
    __m128 bitangent = _mm_mul_ps(rsqrtBcast(sum3(_mm_mul_ps(bitangentRaw, bitangentRaw))), bitangentRaw);

    __declspec(align(16)) __m128 rot[3];
    rot[0] = tangent;
    rot[1] = bitangent;
    rot[2] = ctx[2];
    __m128 offset = _mm_sub_ps(ctx[3], ctx[5]);

    __m128 pairLo = _mm_unpacklo_ps(tangent, bitangent);
    __m128 pairHi = _mm_unpackhi_ps(tangent, bitangent);
    __m128 pairVec = _mm_movelh_ps(pairLo, rot[2]);
    __m128 localOffset = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(_mm_movehl_ps(pairVec, pairLo), rot[2], 0xD4), _mm_shuffle_ps(offset, offset, 0x55)),
                   _mm_mul_ps(_mm_shuffle_ps(offset, offset, 0x00), pairVec)),
        _mm_mul_ps(_mm_shuffle_ps(offset, offset, 0xAA), _mm_shuffle_ps(pairHi, rot[2], 0xE4)));

    float minScale = ctx[6].m128_f32[0];
    float maxScale = ctx[6].m128_f32[1];
    __m128 deltaVec = _mm_sub_ps(ctx[4], localOffset);
    float deltaSq = sum3(_mm_mul_ps(deltaVec, deltaVec));
    float scale;
    if (!(((minScale * deltaSq) * minScale) > maxScale * maxScale))
        scale = minScale;
    else
        scale = (kFloat_1_copy10 / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(deltaSq)))) * maxScale;

    __declspec(align(16)) __m128 pt = _mm_add_ps(localOffset, _mm_mul_ps(deltaVec, _mm_set1_ps(scale)));
    hkVector4_setRotatedDir(outPoint, rot, &pt);
    *outPoint = _mm_add_ps(*outPoint, ctx[5]);
}
