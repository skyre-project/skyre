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
// locals: src: GUESS (confidence: low) (named from their use)
#define AN_STR_(x) #x
#define AN_STR(x) AN_STR_(x)
__pragma(comment(linker, "/alternatename:" AN_STR(sub_1404ae130) "=" AN_STR(sub_1404ae130) "@@72"))
#define SH(a, b, i) _mm_shuffle_ps(a, b, i)

    // The rows travel as one HVA argument: the pointer takes rcx (position 1) and the HVA is then given the
    // first free vector registers, xmm0..xmm3, as retail expects.
    extern "C" Mat4 __vectorcall sub_1404ae130(__m128* detOut, Mat4 m) {
    __m128 rowOne = m.r0, r1 = m.r1, r2 = m.r2, r3 = m.r3;
    __m128 colPairOneLo = SH(rowOne, r1, 0x44);
    __m128 colPairOneHi = SH(rowOne, r1, 0xEE);
    __m128 colPairTwoLo = SH(r2, r3, 0x44);
    __m128 colPairTwoHi = SH(r2, r3, 0xEE);
    __m128 mixLeft = SH(colPairOneHi, colPairTwoHi, 0x88);
    colPairOneHi = SH(colPairOneHi, colPairTwoHi, 0xDD);
    __m128 mixRight = SH(colPairOneLo, colPairTwoLo, 0x88);
    colPairOneLo = SH(colPairOneLo, colPairTwoLo, 0xDD);

    __m128 cofactorA = _mm_sub_ps(
        _mm_mul_ps(SH(colPairOneHi, colPairOneHi, 0xEE), SH(mixLeft, mixLeft, 0x50)),
        _mm_mul_ps(SH(mixLeft, mixLeft, 0xEE), SH(colPairOneHi, colPairOneHi, 0x50)));
    __m128 cofactorB = _mm_sub_ps(
        _mm_mul_ps(SH(colPairOneLo, colPairOneLo, 0xEE), SH(mixRight, mixRight, 0x50)),
        _mm_mul_ps(SH(mixRight, mixRight, 0xEE), SH(colPairOneLo, colPairOneLo, 0x50)));
    __m128 cofactorC = _mm_sub_ps(
        _mm_mul_ps(SH(colPairOneHi, colPairOneLo, 0xDD), SH(mixLeft, mixRight, 0x88)),
        _mm_mul_ps(SH(mixLeft, mixRight, 0xDD), SH(colPairOneHi, colPairOneLo, 0x88)));

    __m128 x7_a = SH(cofactorA, cofactorC, 0x5D);
    __m128 x8_a = SH(cofactorB, cofactorC, 0xFD);
    __m128 x2_a = SH(cofactorA, cofactorC, 0x04);
    __m128 x3_a = SH(cofactorB, cofactorC, 0xA4);

    __m128 minorA = _mm_sub_ps(
        _mm_mul_ps(SH(x7_a, cofactorA, 0x32), SH(colPairOneLo, colPairOneLo, 0x49)),
        _mm_mul_ps(SH(cofactorA, x2_a, 0x93), SH(colPairOneLo, colPairOneLo, 0x9E)));
    __m128 minorB = _mm_sub_ps(
        _mm_mul_ps(SH(x7_a, cofactorA, 0x99), SH(mixRight, mixRight, 0x12)),
        _mm_mul_ps(SH(cofactorA, x2_a, 0x26), SH(mixRight, mixRight, 0x7B)));
    __m128 minorC = _mm_sub_ps(
        _mm_mul_ps(SH(x8_a, cofactorB, 0x32), SH(colPairOneHi, colPairOneHi, 0x49)),
        _mm_mul_ps(SH(cofactorB, x3_a, 0x93), SH(colPairOneHi, colPairOneHi, 0x9E)));
    __m128 minorD = _mm_sub_ps(
        _mm_mul_ps(SH(x8_a, cofactorB, 0x99), SH(mixLeft, mixLeft, 0x12)),
        _mm_mul_ps(SH(cofactorB, x3_a, 0x26), SH(mixLeft, mixLeft, 0x7B)));

    __m128 shuffleA = SH(cofactorA, cofactorC, 0x4A);
    __m128 productA = _mm_mul_ps(SH(colPairOneLo, colPairOneLo, 0x33), SH(shuffleA, shuffleA, 0x2C));
    __m128 shuffleB = SH(cofactorB, cofactorC, 0xEA);
    __m128 productB = _mm_mul_ps(SH(colPairOneHi, colPairOneHi, 0x33), SH(shuffleB, shuffleB, 0x2C));
    __m128 shuffleC = SH(cofactorA, cofactorC, 0x4C);
    __m128 productC = _mm_mul_ps(SH(shuffleC, shuffleC, 0x93), SH(mixRight, mixRight, 0x8D));
    __m128 shuffleD = SH(cofactorB, cofactorC, 0xEC);
    __m128 productD = _mm_mul_ps(SH(shuffleD, shuffleD, 0x93), SH(mixLeft, mixLeft, 0x8D));

    __m128 cofRowZero = SH(_mm_add_ps(minorA, productA), _mm_sub_ps(minorA, productA), 0xD8);
    cofRowZero = SH(cofRowZero, cofRowZero, 0xD8);
    __m128 cofRowTwo = SH(_mm_add_ps(minorC, productB), _mm_sub_ps(minorC, productB), 0xD8);
    cofRowTwo = SH(cofRowTwo, cofRowTwo, 0xD8);
    __m128 cofRowOne = SH(_mm_sub_ps(minorB, productC), _mm_add_ps(minorB, productC), 0xD8);
    cofRowOne = SH(cofRowOne, cofRowOne, 0xD8);
    __m128 cofRowThree = SH(_mm_sub_ps(minorD, productD), _mm_add_ps(minorD, productD), 0xD8);
    cofRowThree = SH(cofRowThree, cofRowThree, 0xD8);

    __m128 p = _mm_mul_ps(mixRight, cofRowZero);
    __m128 partialSum = _mm_add_ps(SH(mixRight, p, 0x40), p);
    __m128 fullSum = _mm_add_ps(SH(p, partialSum, 0x30), partialSum);
    __m128 det = SH(fullSum, fullSum, 0xAA);
    if (detOut) {
        *detOut = det;
    }
    __m128 inv = _mm_div_ps(kVec4_1_copy4, det);
    Mat4 res;
    res.r0 = _mm_mul_ps(inv, cofRowZero);
    res.r1 = _mm_mul_ps(inv, cofRowOne);
    res.r2 = _mm_mul_ps(inv, cofRowTwo);
    res.r3 = _mm_mul_ps(inv, cofRowThree);
    return res;
}
