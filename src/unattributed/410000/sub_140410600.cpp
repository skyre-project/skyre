// name: DirectX::XMMatrixMultiplyTranspose  // src: FO4_PDB (?XMMatrixMultiplyTranspose@DirectX@@YA?AUXMMATRIX@1@AEBU21@0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 7.0 above the next one)
// Transforms four vectors by a 4x4 matrix at rdx and returns the transposed result in xmm0-xmm3.
// Retail ABI: the four vectors arrive in xmm0-xmm3, the matrix pointer in rdx, the result returns in xmm0-xmm3 --
// exactly __vectorcall with ONE homogeneous-vector-aggregate argument (HVA args take xmm regs in a second pass, so
// the pointer keeps integer position 2 = rdx) and an HVA return. The undecorated name (what retail-shaped callers
// and lifted code reference) is aliased to the decorated __vectorcall symbol.
#include <intrin.h>

#pragma comment(linker, "/alternatename:sub_140410600=sub_140410600@@72")

namespace {
struct Mat4HVA {
    __m128 r0, r1, r2, r3;
};

__forceinline __m128 Row4(__m128 v, const __m128* m) {
    // retail reads the matrix with movups (no alignment assumption)
    __m128 m0 = _mm_loadu_ps((const float*)&m[0]), m1 = _mm_loadu_ps((const float*)&m[1]);
    __m128 m2 = _mm_loadu_ps((const float*)&m[2]), m3 = _mm_loadu_ps((const float*)&m[3]);
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), m2), _mm_mul_ps(_mm_shuffle_ps(v, v, 0), m0)),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xFF), m3), _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), m1)));
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Mat4HVA __vectorcall sub_140410600(Mat4HVA a, const __m128* m) {
    __m128 rowA = Row4(a.r0, m);
    __m128 rowB = Row4(a.r1, m);
    __m128 rowC = Row4(a.r2, m);
    __m128 rowD = Row4(a.r3, m);
    __m128 lowPairAB = _mm_shuffle_ps(rowA, rowB, 0x44);
    __m128 lowPairCD = _mm_shuffle_ps(rowC, rowD, 0x44);
    __m128 highPairAB = _mm_shuffle_ps(rowA, rowB, 0xEE);
    __m128 highPairCD = _mm_shuffle_ps(rowC, rowD, 0xEE);
    Mat4HVA o;
    o.r0 = _mm_shuffle_ps(lowPairAB, lowPairCD, 0x88);
    o.r1 = _mm_shuffle_ps(lowPairAB, lowPairCD, 0xDD);
    o.r2 = _mm_shuffle_ps(highPairAB, highPairCD, 0x88);
    o.r3 = _mm_shuffle_ps(highPairAB, highPairCD, 0xDD);
    return o;
}
