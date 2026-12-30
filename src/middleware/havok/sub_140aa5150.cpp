// name: hkVector4Util::calculatePerpendicularVector  // src: HAVOK_SDK (declared in hkVector4Util.h; the normalised longer one of two axis cross products)
// sub_140aa5150 -- Havok hkVector4Util-style "perpendicular unit vector": out (rcx) = normalize(the longer of
// axisA x v and axisB x v) with the fourth lane cleared (axisA = DAT_1419ba680, axisB = DAT_1419ba7e0, mask
// DAT_1419bb0f0; one Newton-Raphson step on rsqrtss, zero for a zero-length cross product). The same block is inlined
// in sub_140b8ac70 / sub_140b8a870 (collision response basis).
// From draft fk07; verified by differential execution against the retail code (our tools, 2026-11-16):
// 2,300 random cases incl. zero vectors, 0 differences. Was a trap stub, first reached in `npcs` on boot_cl09.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" const __m128 DAT_1419ba680;
extern "C" const __m128 DAT_1419ba7e0;
extern "C" const __m128 DAT_1419bb0f0;
extern "C" const float DAT_141b5be14;
extern "C" const float DAT_141b5be60;

extern "C" void sub_140aa5150(__m128* rotation /* src: GUESS (low) */, const __m128* direction /* src: GUESS (medium) */) {
    __m128 v = *direction;
    __m128 axis0 = kVec4_1_copy3;
    __m128 v_yzx = _mm_shuffle_ps(v, v, 0xC9);
    __m128 v_zxy = _mm_shuffle_ps(v, v, 0xD2);

    __m128 cross0 = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(axis0, axis0, 0xD2), v_yzx),
        _mm_mul_ps(_mm_shuffle_ps(axis0, axis0, 0xC9), v_zxy));

    __m128 axis1 = kVec4_1_0_0_0_copy2;
    __m128 cross1 = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(axis1, axis1, 0xD2), v_yzx),
        _mm_mul_ps(_mm_shuffle_ps(axis1, axis1, 0xC9), v_zxy));

    __m128 sq0 = _mm_mul_ps(cross0, cross0);
    __m128 sum0 = _mm_add_ss(_mm_shuffle_ps(sq0, sq0, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq0, sq0, 0x55), sq0));
    __m128 lenSq0 = _mm_shuffle_ps(sum0, sum0, 0x00);

    __m128 sq1 = _mm_mul_ps(cross1, cross1);
    __m128 sum1 = _mm_add_ss(_mm_shuffle_ps(sq1, sq1, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq1, sq1, 0x55), sq1));
    __m128 lenSq1 = _mm_shuffle_ps(sum1, sum1, 0x00);

    __m128 cmp = _mm_cmplt_ps(lenSq0, lenSq1);
    __m128 best = _mm_or_ps(_mm_and_ps(cmp, cross1), _mm_andnot_ps(cmp, cross0));

    __m128 sqBest = _mm_mul_ps(best, best);
    __m128 sumBest = _mm_add_ss(_mm_shuffle_ps(sqBest, sqBest, 0xAA), _mm_add_ss(_mm_shuffle_ps(sqBest, sqBest, 0x55), sqBest));
    __m128 zero = _mm_setzero_ps();
    __m128 lenSq = _mm_shuffle_ps(sumBest, sumBest, 0x00);

    __m128 rsq = _mm_rsqrt_ss(lenSq);
    __m128 isZero = _mm_cmpeq_ss(lenSq, zero);

    __m128 three = _mm_load_ss(&kFloat_3_copy2);
    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
    __m128 invLen = _mm_mul_ss(_mm_mul_ss(half, rsq), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenSq, rsq), rsq)));
    __m128 maskedInvLen = _mm_andnot_ps(isZero, invLen);

    *rotation = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(maskedInvLen, maskedInvLen, 0x00), best), kMask_FFF0_copy2);
}
