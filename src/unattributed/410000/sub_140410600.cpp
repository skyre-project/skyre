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

extern "C" Mat4HVA __vectorcall sub_140410600(Mat4HVA a, const __m128* m) {
    __m128 r0 = Row4(a.r0, m);
    __m128 r1 = Row4(a.r1, m);
    __m128 r2 = Row4(a.r2, m);
    __m128 r3 = Row4(a.r3, m);
    __m128 t0 = _mm_shuffle_ps(r0, r1, 0x44);
    __m128 t1 = _mm_shuffle_ps(r2, r3, 0x44);
    __m128 t2 = _mm_shuffle_ps(r0, r1, 0xEE);
    __m128 t3 = _mm_shuffle_ps(r2, r3, 0xEE);
    Mat4HVA o;
    o.r0 = _mm_shuffle_ps(t0, t1, 0x88);
    o.r1 = _mm_shuffle_ps(t0, t1, 0xDD);
    o.r2 = _mm_shuffle_ps(t2, t3, 0x88);
    o.r3 = _mm_shuffle_ps(t2, t3, 0xDD);
    return o;
}
