// name: InvertMatrix4  // src: GUESS (confidence: medium) (4x4 cofactor inverse via shuffles; optional detOut written; result scaled by 1/det)
// sub_1404ae130 -- 4x4 float matrix inverse (SSE shuffle/cofactor form, __vectorcall).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct Mat4 {
    __m128 r0, r1, r2, r3;
};
}  // namespace

extern "C" const __m128 DAT_141b54cc0;
#define AN_STR_(x) #x
#define AN_STR(x) AN_STR_(x)
__pragma(comment(linker, "/alternatename:" AN_STR(sub_1404ae130) "=" AN_STR(sub_1404ae130) "@@72"))
#define SH(a, b, i) _mm_shuffle_ps(a, b, i)

    // The rows travel as one HVA argument: the pointer takes rcx (position 1) and the HVA is then given the
    // first free vector registers, xmm0..xmm3, as retail expects.
    extern "C" Mat4 __vectorcall sub_1404ae130(__m128* detOut, Mat4 m) {
    __m128 r0 = m.r0, r1 = m.r1, r2 = m.r2, r3 = m.r3;
    __m128 x12 = SH(r0, r1, 0x44);
    __m128 x13 = SH(r0, r1, 0xEE);
    __m128 x1 = SH(r2, r3, 0x44);
    __m128 x2 = SH(r2, r3, 0xEE);
    __m128 x10 = SH(x13, x2, 0x88);
    x13 = SH(x13, x2, 0xDD);
    __m128 x14 = SH(x12, x1, 0x88);
    x12 = SH(x12, x1, 0xDD);

    __m128 x11 = _mm_sub_ps(
        _mm_mul_ps(SH(x13, x13, 0xEE), SH(x10, x10, 0x50)),
        _mm_mul_ps(SH(x10, x10, 0xEE), SH(x13, x13, 0x50)));
    __m128 x9 = _mm_sub_ps(
        _mm_mul_ps(SH(x12, x12, 0xEE), SH(x14, x14, 0x50)),
        _mm_mul_ps(SH(x14, x14, 0xEE), SH(x12, x12, 0x50)));
    __m128 x4 = _mm_sub_ps(
        _mm_mul_ps(SH(x13, x12, 0xDD), SH(x10, x14, 0x88)),
        _mm_mul_ps(SH(x10, x14, 0xDD), SH(x13, x12, 0x88)));

    __m128 x7_a = SH(x11, x4, 0x5D);
    __m128 x8_a = SH(x9, x4, 0xFD);
    __m128 x2_a = SH(x11, x4, 0x04);
    __m128 x3_a = SH(x9, x4, 0xA4);

    __m128 x5 = _mm_sub_ps(
        _mm_mul_ps(SH(x7_a, x11, 0x32), SH(x12, x12, 0x49)),
        _mm_mul_ps(SH(x11, x2_a, 0x93), SH(x12, x12, 0x9E)));
    __m128 x7 = _mm_sub_ps(
        _mm_mul_ps(SH(x7_a, x11, 0x99), SH(x14, x14, 0x12)),
        _mm_mul_ps(SH(x11, x2_a, 0x26), SH(x14, x14, 0x7B)));
    __m128 x6 = _mm_sub_ps(
        _mm_mul_ps(SH(x8_a, x9, 0x32), SH(x13, x13, 0x49)),
        _mm_mul_ps(SH(x9, x3_a, 0x93), SH(x13, x13, 0x9E)));
    __m128 x8 = _mm_sub_ps(
        _mm_mul_ps(SH(x8_a, x9, 0x99), SH(x10, x10, 0x12)),
        _mm_mul_ps(SH(x9, x3_a, 0x26), SH(x10, x10, 0x7B)));

    __m128 t0 = SH(x11, x4, 0x4A);
    __m128 m12 = _mm_mul_ps(SH(x12, x12, 0x33), SH(t0, t0, 0x2C));
    __m128 t1 = SH(x9, x4, 0xEA);
    __m128 m13 = _mm_mul_ps(SH(x13, x13, 0x33), SH(t1, t1, 0x2C));
    __m128 t2 = SH(x11, x4, 0x4C);
    __m128 m11 = _mm_mul_ps(SH(t2, t2, 0x93), SH(x14, x14, 0x8D));
    __m128 t3 = SH(x9, x4, 0xEC);
    __m128 m9 = _mm_mul_ps(SH(t3, t3, 0x93), SH(x10, x10, 0x8D));

    __m128 c0 = SH(_mm_add_ps(x5, m12), _mm_sub_ps(x5, m12), 0xD8);
    c0 = SH(c0, c0, 0xD8);
    __m128 c2 = SH(_mm_add_ps(x6, m13), _mm_sub_ps(x6, m13), 0xD8);
    c2 = SH(c2, c2, 0xD8);
    __m128 c1 = SH(_mm_sub_ps(x7, m11), _mm_add_ps(x7, m11), 0xD8);
    c1 = SH(c1, c1, 0xD8);
    __m128 c3 = SH(_mm_sub_ps(x8, m9), _mm_add_ps(x8, m9), 0xD8);
    c3 = SH(c3, c3, 0xD8);

    __m128 p = _mm_mul_ps(x14, c0);
    __m128 s1 = _mm_add_ps(SH(x14, p, 0x40), p);
    __m128 s2 = _mm_add_ps(SH(p, s1, 0x30), s1);
    __m128 det = SH(s2, s2, 0xAA);
    if (detOut) {
        *detOut = det;
    }
    __m128 inv = _mm_div_ps(kVec4_1_copy4, det);
    Mat4 res;
    res.r0 = _mm_mul_ps(inv, c0);
    res.r1 = _mm_mul_ps(inv, c1);
    res.r2 = _mm_mul_ps(inv, c2);
    res.r3 = _mm_mul_ps(inv, c3);
    return res;
}
