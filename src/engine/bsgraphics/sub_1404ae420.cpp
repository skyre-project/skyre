// name: MatrixMultiply  // src: GUESS (confidence: medium) (4x4 row-by-row multiply via __vectorcall, returns the product in xmm0-3, called from ComputeWorldOBB)
// sub_1404ae420 -- 4x4 matrix multiply, __vectorcall: rows of M1 arrive in xmm0..xmm3 (HVA),
//   M2 is an unaligned float[16] in rdx; returns M1 * M2 in xmm0..xmm3 (DirectXMath
//   XMMatrixMultiply shape: each row = x*M2[0] + y*M2[1] + z*M2[2] + w*M2[3], summed as
//   (x + z) + (y + w)).
//   NOTE: __vectorcall decorates the C name as sub_1404ae420@@72; the alternatename below lets
//   the undecorated VA symbol resolve to it at link time.
#include <intrin.h>

namespace {
struct Mat {
    __m128 r[4];
};
static __forceinline __m128 Row(__m128 v, __m128 b0, __m128 b1, __m128 b2, __m128 b3) {
    __m128 vX = _mm_shuffle_ps(v, v, 0x00);
    __m128 vY = _mm_shuffle_ps(v, v, 0x55);
    __m128 vZ = _mm_shuffle_ps(v, v, 0xaa);
    __m128 vW = _mm_shuffle_ps(v, v, 0xff);
    vX = _mm_mul_ps(vX, b0);
    vY = _mm_mul_ps(vY, b1);
    vZ = _mm_mul_ps(vZ, b2);
    vW = _mm_mul_ps(vW, b3);
    vZ = _mm_add_ps(vZ, vX);
    vW = _mm_add_ps(vW, vY);
    return _mm_add_ps(vZ, vW);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Mat __vectorcall sub_1404ae420(Mat a, const float* b) {
    __m128 thirdRow = _mm_loadu_ps(b + 8);
    __m128 firstRow = _mm_loadu_ps(b);
    __m128 fourthRow = _mm_loadu_ps(b + 12);
    __m128 secondRow = _mm_loadu_ps(b + 4);
    Mat r;
    r.r[0] = Row(a.r[0], firstRow, secondRow, thirdRow, fourthRow);
    r.r[1] = Row(a.r[1], firstRow, secondRow, thirdRow, fourthRow);
    r.r[2] = Row(a.r[2], firstRow, secondRow, thirdRow, fourthRow);
    r.r[3] = Row(a.r[3], firstRow, secondRow, thirdRow, fourthRow);
    return r;
}
#define AN_STR_(x) #x
#define AN_STR(x) AN_STR_(x)
// stringised after macro expansion so the retail-diff harness (/Dsub_X=rd_X) renames the alias too
__pragma(comment(linker, "/alternatename:" AN_STR(sub_1404ae420) "=" AN_STR(sub_1404ae420) "@@72"))
