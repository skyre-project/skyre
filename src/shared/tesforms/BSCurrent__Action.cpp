// BSCurrent__Action: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCurrent__Action.h
#include "types/BSCurrent__Action.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_140fcc110_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcc110_result;
extern "C" __m128 DAT_141a69700;
extern "C" __m128 DAT_141b54630;
extern "C" __m128 DAT_141b54730;
extern "C" __m128 DAT_141b54cc0;

// sub_140fcc110  name: BSCurrent::Action::PlaneVsPoint  // src: FO4_PDB (?PlaneVsPoint@Action@BSCurrent@@AEBA_NAEBVPoint@2@AEAT__m128@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 3.3)
// sub_140fcc110: SIMD vector distance/direction check and result packing
bool BSCurrent__Action::PlaneVsPoint(const float* pointB /* src: GUESS (low) */, void* result__p) {
    SKD_FN(140fcc110);
    const float* pointA /* src: GUESS (low) */ = (const float*)this;
    Opaque_140fcc110_result* result /* src: GUESS (low) */ = (Opaque_140fcc110_result*)result__p;
    __m128 delta = _mm_sub_ps(_mm_loadu_ps(pointB), _mm_loadu_ps(pointA + 8));  // src: GUESS (low)
    __m128 scale = _mm_loadu_ps(pointA + 12);  // src: GUESS (low)
    __m128 zero = kVec4_Zero_copy3;  // src: GUESS (low)

    __m128 prod = _mm_mul_ps(delta, scale);  // src: GUESS (low)
    __m128 prod_swz = _mm_shuffle_ps(prod, prod, 0x99);  // src: GUESS (low)
    __m128 dot = _mm_add_ss(_mm_add_ss(prod, prod_swz), _mm_shuffle_ps(prod_swz, prod_swz, 0x55));  // src: GUESS (medium)

    int sign_mask1 = _mm_movemask_ps(_mm_cmplt_ps(zero, _mm_shuffle_ps(dot, dot, 0)));  // src: GUESS (low)
    unsigned int code1 = (sign_mask1 == 0xF) ? 0x80u : (sign_mask1 == 0 ? 0x20u : 0u);  // src: GUESS (low)
    if ((code1 >> 7) != 0)
        return false;

    __m128 sq = _mm_mul_ps(delta, delta);  // src: GUESS (low)
    __m128 sq_sum = _mm_add_ss(sq, _mm_shuffle_ps(sq, sq, 0x55));  // src: GUESS (low)
    __m128 dist_sq = _mm_shuffle_ps(sq_sum, sq_sum, 0);  // src: GUESS (medium)
    __m128 dist = _mm_sqrt_ps(dist_sq);  // src: GUESS (medium)

    __m128 neq_eps = _mm_cmpneq_ps(dist_sq, kInt4_7f800000_7f800000_7f800000_7f800000);  // src: GUESS (low)
    __m128 div = _mm_div_ps(delta, dist);  // src: GUESS (low)
    __m128 neq_zero = _mm_cmpneq_ps(dist, _mm_setzero_ps());  // src: GUESS (low)
    __m128 norm = _mm_or_ps(_mm_and_ps(_mm_and_ps(div, neq_zero), neq_eps), _mm_andnot_ps(neq_eps, kInt4_7fc00000_7fc00000_7fc00000_7fc00000));  // src: GUESS (low)

    __m128 inv_scale = _mm_div_ps(kVec4_1_copy4, scale);  // src: GUESS (low)
    __m128 diff = _mm_sub_ps(scale, dist);  // src: GUESS (low)
    __m128 diff_w = _mm_shuffle_ps(diff, diff, 0xFF);  // src: GUESS (low)
    __m128 le_mask = _mm_cmple_ps(zero, diff_w);  // src: GUESS (low)

    int mask2 = _mm_movemask_ps(le_mask);  // src: GUESS (low)
    unsigned int code2 = 0x80u;  // src: GUESS (low)
    if (mask2 != 0xF)
        code2 = (mask2 == 0) ? 0x20u : 0u;

    __m128 scaled = _mm_or_ps(_mm_and_ps(_mm_mul_ps(diff_w, inv_scale), le_mask), _mm_andnot_ps(le_mask, zero));  // src: GUESS (low)

    __m128i norm_i = _mm_castps_si128(norm);  // src: GUESS (low)
    __m128i le_i = _mm_castps_si128(le_mask);  // src: GUESS (low)
    __m128i scaled_i = _mm_castps_si128(scaled);  // src: GUESS (low)

    alignas(16) uint32_t tmp[4];  // src: GUESS (low)
    alignas(16) uint32_t out[4];  // src: GUESS (low)
    _mm_store_si128((__m128i*)tmp, norm_i);

    out[0] = _mm_cvtsi128_si32(norm_i);
    out[1] = tmp[1];
    out[2] = _mm_cvtsi128_si32(_mm_srli_si128(norm_i, 8));
    out[3] = _mm_cvtsi128_si32(_mm_srli_si128(le_i, 8));

    __m128i step1 = _mm_load_si128((const __m128i*)out);  // src: GUESS (low)
    _mm_store_si128((__m128i*)tmp, step1);

    out[0] = _mm_cvtsi128_si32(step1);
    out[1] = tmp[1];
    out[2] = _mm_cvtsi128_si32(_mm_srli_si128(scaled_i, 12));
    out[3] = _mm_cvtsi128_si32(_mm_srli_si128(step1, 12));

    _mm_storeu_ps((float*)result, _mm_load_ps((const float*)out));
    return (code2 >> 7) != 0;
}
