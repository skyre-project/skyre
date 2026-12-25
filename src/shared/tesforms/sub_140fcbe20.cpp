// name: ComputeHorizontalBlendWeight  // src: GUESS (confidence: low) (works on the horizontal distance between a point and the centre at +0x20 and returns whether the point counts; AccumulateBlendEntry calls it)
// sub_140fcbe20 -- (obj, point, out): d = (point - obj+0x20) masked to x,y; len = |d.xy| (splat); n = d / len (0 where
// len == 0, NaN where len^2 == +inf); h = splat z of (o - len); inside = (0 <= h). out = {n.x, n.y,
// inside.z ? h.z / o.z : 0, inside.z-lane mask bits} -- lanes x,y,w from {n.x, n.y, n.z, inside.z}, lane z from the
// scaled h (mask 0x141a69740). Returns 1 when all four lanes of inside are set (retail flags 0x80 >> 7), else 0.
// Constants are the retail .rdata values (0x141b54630 = +inf x4, 0x141b54730 = NaN x4, 0x141b54cc0 = 1.0 x4,
// 0x141a69700 = 0 x4). Written by cellfix4 from the retail asm, op for op (was a trap stub; 5 launches).
#include <emmintrin.h>

extern "C" unsigned char sub_140fcbe20(const char* obj, const float* point, float* out) {
    const __m128 maskXY = _mm_castsi128_ps(_mm_set_epi32(0, 0, -1, -1));
    const __m128 posInf = _mm_castsi128_ps(_mm_set1_epi32(0x7f800000));
    const __m128 qnan = _mm_castsi128_ps(_mm_set1_epi32(0x7fc00000));
    const __m128 one = _mm_set1_ps(1.0f);
    const __m128 zero = _mm_setzero_ps();
    const __m128 maskZ = _mm_castsi128_ps(_mm_set_epi32(0, -1, 0, 0));

    __m128 o = _mm_loadu_ps((const float*)(obj + 0x20));  // xmm4
    __m128 d = _mm_and_ps(_mm_sub_ps(_mm_loadu_ps(point), o), maskXY);  // xmm5
    __m128 sq = _mm_mul_ps(d, d);
    sq = _mm_add_ss(sq, _mm_shuffle_ps(sq, sq, 0x55));
    sq = _mm_shuffle_ps(sq, sq, 0x00);
    __m128 len = _mm_sqrt_ps(sq);  // xmm2
    __m128 finite = _mm_cmpneq_ps(sq, posInf);  // xmm3
    __m128 n = _mm_div_ps(d, len);
    n = _mm_and_ps(n, _mm_cmpneq_ps(len, zero));
    n = _mm_and_ps(n, finite);
    n = _mm_or_ps(n, _mm_andnot_ps(finite, qnan));  // xmm5
    __m128 inv = _mm_div_ps(one, o);  // xmm3
    __m128 h = _mm_sub_ps(o, len);
    h = _mm_shuffle_ps(h, h, 0xaa);  // xmm4
    __m128 inside = _mm_cmple_ps(zero, h);  // xmm1
    int m = _mm_movemask_ps(inside);
    unsigned flags = (m == 0xf) ? 0x80u : (m == 0 ? 0x20u : 0u);
    h = _mm_mul_ps(h, inv);
    __declspec(align(16)) float tmp[4];
    _mm_store_ss(&tmp[0], n);
    _mm_store_ss(&tmp[1], _mm_shuffle_ps(n, n, 0x55));
    _mm_store_ss(&tmp[2], _mm_shuffle_ps(n, n, 0xaa));
    _mm_store_ss(&tmp[3], _mm_shuffle_ps(inside, inside, 0xaa));
    h = _mm_and_ps(h, inside);
    h = _mm_or_ps(h, _mm_andnot_ps(inside, zero));
    h = _mm_and_ps(h, maskZ);
    h = _mm_or_ps(h, _mm_andnot_ps(maskZ, _mm_load_ps(tmp)));
    _mm_storeu_ps(out, h);
    return flags >> 7;
}
