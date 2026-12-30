// name: hkpCylinderShape::calcPerpendiculars  // src: GUESS (confidence: medium) (from the axis points makes two unit vectors at right angles to the axis; the constructor calls it)
// sub_140b43930 -- from the two points at this+0x30 and this+0x40 build an orthonormal frame: axis = normalize(p1 - p0)
// (rsqrtss + one Newton step 0.5*r*(3 - x*r*r), 0 when |d|^2 == 0); two candidate perpendiculars
// C1 = A.zxy * axis.yzx - A.yzx * axis.zxy (A = {1,1,1,1}, 0x1419ba680) and C2 the same with B = {1,0,0,0}
// (0x1419ba7e0); the longer one is normalized the same way and stored at +0x50, and perp x axis (same shuffles) at
// +0x60. Written by cellfix4 from the retail asm, op for op incl. the scalar-lane quirks (was a trap stub; 5 launches).
#include <xmmintrin.h>

namespace {
// Struct_140b43930_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b43930_self {
    unsigned char _pad_0[0x30];
    float startPoint;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    float endPoint;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0xC];
    float perpAxis;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    float crossAxis;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b43930_self) == 0x64, "Struct_140b43930_self layout");
}

namespace {
__forceinline __m128 Dot3Splat(__m128 v) {  // x*x + y*y + z*z in every lane, summed as retail: (y + x) + z
    __m128 sq = _mm_mul_ps(v, v);
    __m128 t = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 s = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xaa), t);
    return _mm_shuffle_ps(s, s, 0x00);
}
__forceinline __m128 InvLenSplat(__m128 len2) {  // retail: rsqrtss, Newton step, 0 if len2 == 0, splat
    __m128 r = _mm_rsqrt_ss(len2);
    __m128 isZero = _mm_cmpeq_ss(len2, _mm_setzero_ps());
    __m128 x = _mm_mul_ss(_mm_mul_ss(len2, r), r);
    __m128 k = _mm_sub_ss(_mm_set_ss(3.0f), x);
    __m128 inv = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), r), k);
    __m128 m = _mm_andnot_ps(isZero, inv);
    return _mm_shuffle_ps(m, m, 0x00);
}
__forceinline __m128 CrossRet(__m128 a, __m128 vD2, __m128 vC9) {  // a.d2 * v.c9 - a.c9 * v.d2
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xd2), vC9), _mm_mul_ps(_mm_shuffle_ps(a, a, 0xc9), vD2));
}
}

extern "C" void sub_140b43930(Struct_140b43930_self* self) {
    const __m128 A = _mm_set1_ps(1.0f);
    const __m128 B = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
    __m128 d = _mm_sub_ps(_mm_load_ps(&self->endPoint), _mm_load_ps(&self->startPoint));
    __m128 axis = _mm_mul_ps(d, InvLenSplat(Dot3Splat(d)));
    __m128 aC9 = _mm_shuffle_ps(axis, axis, 0xc9);  // xmm5
    __m128 aD2 = _mm_shuffle_ps(axis, axis, 0xd2);  // xmm9
    __m128 c1 = CrossRet(A, aD2, aC9);
    __m128 c2 = CrossRet(B, aD2, aC9);
    __m128 lt = _mm_cmplt_ps(Dot3Splat(c1), Dot3Splat(c2));
    __m128 p = _mm_or_ps(_mm_and_ps(lt, c2), _mm_andnot_ps(lt, c1));
    __m128 perp = _mm_mul_ps(InvLenSplat(Dot3Splat(p)), p);
    _mm_store_ps(&self->perpAxis, perp);
    _mm_store_ps(&self->crossAxis, CrossRet(perp, aD2, aC9));
}
