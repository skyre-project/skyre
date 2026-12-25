// name: hkpHingeConstraintData::setInWorldSpace  // src: GUESS (confidence: medium) (fills the two constraint-space frames {axle, perp, perp2, pivot} of bodies A and B from their transforms, a world pivot and a world axle)
// sub_140b630b0 -- (data, transformA, transformB, pivotW, axleW). perp = normalize(axle x X) or axle x Y when that
// is longer (X = DAT_1419ba680, Y = DAT_1419ba7e0, rsqrt + one Newton step, zero-length guard); perp2 = perp x axle.
// For each body: rows of its rotation transposed times {axle, perp, perp2} -> data+0x30/0x40/0x50 (A) and
// 0x70/0x80/0x90 (B); pivot into body space with sub_140aa7200 -> data+0x60 (A), data+0xa0 (B, tail call).
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419ba680[];
extern "C" char DAT_1419ba7e0[];
extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200

namespace {
static __forceinline __m128 Cross(__m128 u, __m128 vyzx, __m128 vzxy) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(u, u, 0xd2), vyzx), _mm_mul_ps(_mm_shuffle_ps(u, u, 0xc9), vzxy));
}
static __forceinline float Len2(__m128 v) {
    __m128 s = _mm_mul_ps(v, v);
    return _mm_shuffle_ps(s, s, 0xaa).m128_f32[0] + (_mm_shuffle_ps(s, s, 0x55).m128_f32[0] + s.m128_f32[0]);
}
// out = transpose(rot(M)) * (x, y, z) with retail's shuffle layout (w lanes included)
static __forceinline __m128 TMul(const __m128* M, __m128 sx, __m128 sy, __m128 sz) {
    __m128 c2 = M[2];
    __m128 lo = _mm_unpacklo_ps(M[0], M[1]);
    __m128 r0 = _mm_movelh_ps(lo, c2);
    __m128 r1 = _mm_shuffle_ps(_mm_movehl_ps(r0, lo), c2, 0xd4);
    __m128 r2 = _mm_shuffle_ps(_mm_unpackhi_ps(M[0], M[1]), c2, 0xe4);
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(r1, sy), _mm_mul_ps(sx, r0)), _mm_mul_ps(r2, sz));
}
}

extern "C" void sub_140b630b0(char* data, const __m128* xfA, const __m128* xfB, const __m128* pivot,
                              const __m128* axle) {
    __m128 a = *axle;
    __m128 ayzx = _mm_shuffle_ps(a, a, 0xc9);
    __m128 azxy = _mm_shuffle_ps(a, a, 0xd2);
    __m128 c1 = Cross(*(const __m128*)kVec4_1_copy3, ayzx, azxy);
    __m128 c2 = Cross(*(const __m128*)kVec4_1_0_0_0_copy2, ayzx, azxy);
    __m128 m = _mm_cmplt_ps(_mm_set1_ps(Len2(c1)), _mm_set1_ps(Len2(c2)));
    __m128 p = _mm_or_ps(_mm_andnot_ps(m, c1), _mm_and_ps(m, c2));
    {
        __m128 l2 = _mm_set_ss(Len2(p));
        __m128 z = _mm_cmpeq_ss(l2, _mm_setzero_ps());
        float r = _mm_cvtss_f32(_mm_rsqrt_ss(l2));
        float t = (0.5f * r) * (3.0f - (_mm_cvtss_f32(l2) * r) * r);
        __m128 s = _mm_andnot_ps(z, _mm_set_ss(t));
        p = _mm_mul_ps(p, _mm_shuffle_ps(s, s, 0));
    }
    __m128 q = Cross(p, ayzx, azxy);
    __m128 px = _mm_shuffle_ps(p, p, 0x00), py = _mm_shuffle_ps(p, p, 0x55), pz = _mm_shuffle_ps(p, p, 0xaa);
    __m128 qx = _mm_shuffle_ps(q, q, 0x00), qy = _mm_shuffle_ps(q, q, 0x55), qz = _mm_shuffle_ps(q, q, 0xaa);
    __m128 ax = _mm_shuffle_ps(a, a, 0x00), ay = _mm_shuffle_ps(a, a, 0x55), az = _mm_shuffle_ps(a, a, 0xaa);
    __m128* o = (__m128*)data;
    o[3] = TMul(xfA, ax, ay, az);
    o[4] = TMul(xfA, px, py, pz);
    o[5] = TMul(xfA, qx, qy, qz);
    hkVector4_setTransformedInversePos(o + 6, xfA, pivot);
    o[7] = TMul(xfB, ax, ay, az);
    o[8] = TMul(xfB, px, py, pz);
    o[9] = TMul(xfB, qx, qy, qz);
    hkVector4_setTransformedInversePos(o + 10, xfB, pivot);
}
