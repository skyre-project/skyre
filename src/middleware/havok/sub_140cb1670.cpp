// name: UnpackQuaternions48x4  // src: GUESS (confidence: medium) (spline-compressed animation: decodes four 48-bit packed rotations at once; called per group of four by sub_140c4c470)
// sub_140cb1670: decodes four quaternions packed in 48 bits each (three 16-bit words per quaternion, read from packed[0..11]).
// The low 15 bits of each word are a quantized component in about [-1/sqrt2, 1/sqrt2]; the top bits of the first two
// words name which component was dropped (0..3) and the top bit of the third word is its sign. The dropped component is
// rebuilt as sqrt(1 - x*x - y*y - z*z) with the same rsqrt/rcp refinement as retail, and the three stored values fill
// the other components in order. The four results are written to out0..out3 (16-byte aligned).
#include <emmintrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" const float DAT_141a1b6e0[4];  // quantization step (sqrt2 / 32767 or so), all lanes
extern "C" const float DAT_141a1b6d0[4];  // quantization origin, -1/sqrt2, all lanes
extern "C" const float DAT_1419ba680[4];  // 1.0f in every lane
extern "C" const float DAT_1419ba4a0[4];  // 3.0f in every lane (Newton step)
extern "C" const float DAT_1419ba490[4];  // 0.5f in every lane (Newton step)
extern "C" const unsigned int DAT_141864da0[4];  // float sign bit in every lane

namespace {

__forceinline __m128 Select(__m128 mask, __m128 ifSet, __m128 ifClear) {
    return _mm_or_ps(_mm_and_ps(mask, ifSet), _mm_andnot_ps(mask, ifClear));
}

// one word of each of the four quaternions, word k of quaternion q at packed[3 * q + k]
__forceinline __m128i Lanes(const unsigned short* packed, int k) {
    return _mm_setr_epi32(packed[k], packed[3 + k], packed[6 + k], packed[9 + k]);
}

// the quantized component: low 15 bits scaled and offset
__forceinline __m128 Component(__m128i words) {
    const __m128 value = _mm_cvtepi32_ps(_mm_and_si128(words, _mm_set1_epi32(0x7FFF)));
    return _mm_add_ps(_mm_mul_ps(value, _mm_loadu_ps(DAT_141a1b6e0)), _mm_loadu_ps(DAT_141a1b6d0));
}

}  // namespace

extern "C" void sub_140cb1670(__m128* out0 /* src: GUESS (high) */, __m128* out1 /* src: GUESS (high) */,
                              __m128* out2 /* src: GUESS (high) */, __m128* out3 /* src: GUESS (high) */,
                              const unsigned short* packed /* src: GUESS (high) */) {
    const __m128i wordX = Lanes(packed, 0);
    const __m128i wordY = Lanes(packed, 1);
    const __m128i wordZ = Lanes(packed, 2);

    const __m128 x = Component(wordX);
    const __m128 y = Component(wordY);
    const __m128 z = Component(wordZ);

    // |dropped| = sqrt(1 - (y*y + x*x + z*z)): one Newton step on rsqrt, then one on its reciprocal
    const __m128 rest = _mm_sub_ps(_mm_loadu_ps(kVec4_1_copy3),
                                   _mm_add_ps(_mm_add_ps(_mm_mul_ps(y, y), _mm_mul_ps(x, x)), _mm_mul_ps(z, z)));
    const __m128 r = _mm_rsqrt_ps(rest);
    const __m128 invSqrt = _mm_mul_ps(_mm_sub_ps(_mm_loadu_ps(kVec4_3), _mm_mul_ps(_mm_mul_ps(r, rest), r)),
                                      _mm_mul_ps(r, _mm_loadu_ps(hkQuadRealHalf)));
    const __m128 e = _mm_rcp_ps(invSqrt);
    const __m128 magnitude = _mm_sub_ps(_mm_add_ps(e, e), _mm_mul_ps(_mm_mul_ps(e, invSqrt), e));

    // its sign: the top bit of the third word
    const __m128 positive = _mm_castsi128_ps(_mm_cmpeq_epi32(_mm_and_si128(wordZ, _mm_set1_epi32(0x8000)), _mm_setzero_si128()));
    const __m128 dropped = Select(positive, magnitude,
                                  _mm_xor_ps(magnitude, _mm_loadu_ps((const float*)kMask_AllS)));

    // which component was dropped: top bit of the second word * 2 + top bit of the first
    const __m128i index = _mm_or_si128(_mm_slli_epi32(_mm_srli_epi32(wordY, 15), 1), _mm_srli_epi32(wordX, 15));
    const __m128 is0 = _mm_castsi128_ps(_mm_cmpeq_epi32(index, _mm_setzero_si128()));
    const __m128 is1 = _mm_castsi128_ps(_mm_cmpeq_epi32(index, _mm_set1_epi32(1)));
    const __m128 is2 = _mm_castsi128_ps(_mm_cmpeq_epi32(index, _mm_set1_epi32(2)));
    const __m128 is3 = _mm_castsi128_ps(_mm_cmpeq_epi32(index, _mm_set1_epi32(3)));

    // dropped 0: (d, x, y, z); 1: (x, d, y, z); 2: (x, y, d, z); 3: (x, y, z, d)
    const __m128 c0 = Select(is0, dropped, x);
    const __m128 c1 = Select(is0, x, Select(is1, dropped, y));
    const __m128 c2 = Select(is3, z, Select(is2, dropped, y));
    const __m128 c3 = Select(is3, dropped, z);

    // back to one quaternion per output
    const __m128 c01lo = _mm_shuffle_ps(c0, c1, 0x44);  // c0[0] c0[1] c1[0] c1[1]
    const __m128 c01hi = _mm_shuffle_ps(c0, c1, 0xEE);  // c0[2] c0[3] c1[2] c1[3]
    const __m128 c23lo = _mm_shuffle_ps(c2, c3, 0x44);
    const __m128 c23hi = _mm_shuffle_ps(c2, c3, 0xEE);
    *out0 = _mm_shuffle_ps(c01lo, c23lo, 0x88);
    *out1 = _mm_shuffle_ps(c01lo, c23lo, 0xDD);
    *out2 = _mm_shuffle_ps(c01hi, c23hi, 0x88);
    *out3 = _mm_shuffle_ps(c01hi, c23hi, 0xDD);
}
