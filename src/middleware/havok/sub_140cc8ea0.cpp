// name: hkCalcPenetrationDepth_SampleAxes  // src: GUESS (confidence: low) (tries several directions and their cross products and keeps the one with the least depth)
// sub_140cc8ea0: iterative directional search / axis evaluation using SIMD cross products and rsqrtss
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cc8ea0_a6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc8ea0_a6 {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float distance;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140cc8ea0_a6) == 0x24, "Struct_140cc8ea0_a6 layout");
}

extern "C" __int64 UpdateSeparatingPlane(__int64* shapeA, __int64* shapeB, __m128* bToA, __m128* direction, __m128* best);  // 140cc9280

extern "C" float DAT_1417ff7d0;
extern "C" __m128 DAT_141864da0;
extern "C" float DAT_14186746c;
extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_1419ba7e0;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be60;
extern "C" __m128 DAT_14325a850[];

extern "C" __int64 sub_140cc8ea0(__int64* shapeA /* src: GUESS (medium) */, __int64* shapeB /* src: GUESS (medium) */, __m128* bToA /* src: GUESS (medium) */, __m128* normalOut /* src: GUESS (medium) */, __m128* pointOut /* src: GUESS (medium) */, Struct_140cc8ea0_a6* resultRec /* src: GUESS (medium) */) {
    __m128 dirs[4];
    __m128 best[3];

    ((float*)&best[2])[3] = kFloat_Neg3p40282e38;

    const __m128* pAxis = hkTransformIdentity;
    __int64 count = 3;
    do {
        __m128 v = *pAxis++;
        dirs[0] = v;
        UpdateSeparatingPlane(shapeA, shapeB, bToA, &dirs[0], best);
        dirs[0] = _mm_xor_ps(v, kMask_AllS);
        UpdateSeparatingPlane(shapeA, shapeB, bToA, &dirs[0], best);
        --count;
    } while (count);

    float half = kFloat_0p5_copy3;
    __m128 zero = _mm_setzero_ps();
    float step = kFloat_1_copy10;
    __m128 three = _mm_load_ss(&kFloat_3_copy2);
    float decay = kFloat_0p99;
    float threshold = kFloat_0p001;
    __m128 half_vec = _mm_load_ss(&kFloat_0p5_copy3);

    do {
        __m128 cur = best[2];
        __m128 shuf_d2 = _mm_shuffle_ps(cur, cur, 0xD2);
        __m128 shuf_c9 = _mm_shuffle_ps(cur, cur, 0xC9);

        step = step * decay;

        __m128 ref0 = kVec4_1_copy3;
        __m128 c1 = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(ref0, ref0, 0xD2), shuf_c9),
            _mm_mul_ps(_mm_shuffle_ps(ref0, ref0, 0xC9), shuf_d2));

        __m128 ref1 = kVec4_1_0_0_0_copy2;
        __m128 c2 = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(ref1, ref1, 0xD2), shuf_c9),
            _mm_mul_ps(_mm_shuffle_ps(ref1, ref1, 0xC9), shuf_d2));

        __m128 c1_sq = _mm_mul_ps(c1, c1);
        __m128 c1_len2 = _mm_add_ss(
            _mm_shuffle_ps(c1_sq, c1_sq, 0xAA),
            _mm_add_ss(_mm_shuffle_ps(c1_sq, c1_sq, 0x55), c1_sq));
        c1_len2 = _mm_shuffle_ps(c1_len2, c1_len2, 0x00);

        __m128 c2_sq = _mm_mul_ps(c2, c2);
        __m128 c2_len2 = _mm_add_ss(
            _mm_shuffle_ps(c2_sq, c2_sq, 0xAA),
            _mm_add_ss(_mm_shuffle_ps(c2_sq, c2_sq, 0x55), c2_sq));
        c2_len2 = _mm_shuffle_ps(c2_len2, c2_len2, 0x00);

        __m128 cmp = _mm_cmplt_ps(c1_len2, c2_len2);
        __m128 perp = _mm_or_ps(_mm_and_ps(cmp, c2), _mm_andnot_ps(cmp, c1));

        __m128 perp_sq = _mm_mul_ps(perp, perp);
        __m128 perp_len2 = _mm_add_ss(
            _mm_shuffle_ps(perp_sq, perp_sq, 0xAA),
            _mm_add_ss(_mm_shuffle_ps(perp_sq, perp_sq, 0x55), perp_sq));
        perp_len2 = _mm_shuffle_ps(perp_len2, perp_len2, 0x00);

        __m128 rsqrt1 = _mm_rsqrt_ss(perp_len2);
        __m128 is_zero1 = _mm_cmpeq_ss(perp_len2, zero);
        __m128 nr1 = _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(perp_len2, rsqrt1), rsqrt1));
        __m128 inv_len1 = _mm_andnot_ps(is_zero1, _mm_mul_ss(_mm_mul_ss(half_vec, rsqrt1), nr1));
        inv_len1 = _mm_shuffle_ps(inv_len1, inv_len1, 0x00);

        __m128 step_vec = _mm_load_ss(&step);
        step_vec = _mm_shuffle_ps(step_vec, step_vec, 0x00);

        perp = _mm_mul_ps(perp, inv_len1);
        __m128 perp_c9 = _mm_shuffle_ps(perp, perp, 0xC9);
        __m128 perp_d2 = _mm_shuffle_ps(perp, perp, 0xD2);

        __m128 t1 = _mm_mul_ps(shuf_d2, perp_c9);
        __m128 t2 = _mm_mul_ps(shuf_c9, perp_d2);

        __m128 perp_scaled = _mm_mul_ps(perp, step_vec);
        __m128 dir0 = _mm_add_ps(perp_scaled, cur);
        __m128 ortho_scaled = _mm_mul_ps(_mm_sub_ps(t2, t1), step_vec);

        __m128 dir0_sq = _mm_mul_ps(dir0, dir0);
        __m128 dir0_len2 = _mm_add_ss(
            _mm_shuffle_ps(dir0_sq, dir0_sq, 0xAA),
            _mm_add_ss(_mm_shuffle_ps(dir0_sq, dir0_sq, 0x55), dir0_sq));
        dir0_len2 = _mm_shuffle_ps(dir0_len2, dir0_len2, 0x00);

        __m128 rsqrt2 = _mm_rsqrt_ss(dir0_len2);
        __m128 is_zero2 = _mm_cmpeq_ss(dir0_len2, zero);
        __m128 nr2 = _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(dir0_len2, rsqrt2), rsqrt2));
        __m128 inv_len2 = _mm_andnot_ps(is_zero2, _mm_mul_ss(_mm_mul_ss(half_vec, rsqrt2), nr2));
        inv_len2 = _mm_shuffle_ps(inv_len2, inv_len2, 0x00);

        dirs[0] = _mm_mul_ps(dir0, inv_len2);
        dirs[1] = _mm_mul_ps(_mm_sub_ps(cur, perp_scaled), inv_len2);
        dirs[2] = _mm_mul_ps(_mm_add_ps(ortho_scaled, cur), inv_len2);
        dirs[3] = _mm_mul_ps(_mm_sub_ps(cur, ortho_scaled), inv_len2);

        UpdateSeparatingPlane(shapeA, shapeB, bToA, &dirs[0], best);
        UpdateSeparatingPlane(shapeA, shapeB, bToA, &dirs[1], best);
        UpdateSeparatingPlane(shapeA, shapeB, bToA, &dirs[2], best);
        UpdateSeparatingPlane(shapeA, shapeB, bToA, &dirs[3], best);

        step = step * half;
    } while (step > threshold);

    __m128 res0 = best[0];
    __m128 res1 = best[1];
    float res_w = ((float*)&best[2])[3];

    *normalOut = res0;
    *pointOut = res1;

    __m128 res2 = best[2];
    resultRec->distance = res_w;
    *(__m128*)resultRec = res2;
    (*(__m128*)&resultRec->normal) = res0;

    return (__int64)resultRec;
}
