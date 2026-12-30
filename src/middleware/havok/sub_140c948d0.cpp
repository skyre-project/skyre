// name: hkCollideCapsuleUtilClostestPointCapsVsCaps  // src: LE_MAP (_hkCollideCapsuleUtilClostestPointCapsVsCaps, matched by call graph: the one unmatched callee of a matched caller)
// sub_140c948d0: capsule-capsule contact / distance query
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __int64 hkLineSegmentUtil_closestLineSegLineSeg(__m128* startA, __m128* directionA, __m128* startB, __m128* directionB, __m128* result);  // 140c01870

extern "C" float DAT_141829400;
extern "C" __m128 DAT_141864da0;
extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_1419ba7e0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;

namespace {
struct SegDistOut {
    __m128 p;
    __m128 diff;
    __m128 distSq;
};
}  // namespace

extern "C" __int64 sub_140c948d0(__m128* startA /* src: GUESS (medium) */, float radiusA /* src: GUESS (low) */, __m128* startB /* src: GUESS (medium) */, float radiusB /* src: GUESS (low) */, float tolCap /* src: GUESS (low) */, __m128* dirOut /* src: GUESS (low) */) {
    __m128 d1 = _mm_sub_ps(startA[1], startA[0]);
    __m128 d2 = _mm_sub_ps(startB[1], startB[0]);
    SegDistOut out;

    int res = hkLineSegmentUtil_closestLineSegLineSeg(startA, &d1, startB, &d2, &out.p);
    float distSq = _mm_cvtss_f32(out.distSq);
    float rSum = radiusA + radiusB;
    float maxDist = rSum + tolCap;
    if (distSq > maxDist * maxDist) {
        return 1;
    }

    __m128 zero = _mm_setzero_ps();
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));

    if (!res) {
        __m128 cross = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(d1, d1, 0xC9), _mm_shuffle_ps(d2, d2, 0xD2)),
            _mm_mul_ps(_mm_shuffle_ps(d1, d1, 0xD2), _mm_shuffle_ps(d2, d2, 0xC9)));
        __m128 crossSq = _mm_mul_ps(cross, cross);
        tolCap = _mm_cvtss_f32(_mm_shuffle_ps(crossSq, crossSq, 0xAA)) +
             (_mm_cvtss_f32(_mm_shuffle_ps(crossSq, crossSq, 0x55)) + _mm_cvtss_f32(crossSq));
        if (tolCap > kFloat_1p192093em7) {
            __m128 dotVec = _mm_mul_ps(cross, out.diff);
            tolCap = _mm_cvtss_f32(_mm_shuffle_ps(dotVec, dotVec, 0xAA)) +
                 (_mm_cvtss_f32(_mm_shuffle_ps(dotVec, dotVec, 0x55)) + _mm_cvtss_f32(dotVec));
            if (tolCap < 0.0f) {
                cross = _mm_xor_ps(cross, kMask_AllS);
            }
            dirOut[1] = cross;
            goto normalize_dir;
        }
    } else if (distSq > 0.0f) {
        dirOut[1] = out.diff;
        goto normalize_dir;
    }

    {
        __m128 axis1 = kVec4_1_copy3;
        __m128 axis2 = kVec4_1_0_0_0_copy2;
        __m128 d1_c9 = _mm_shuffle_ps(d1, d1, 0xC9);
        __m128 d1_d2 = _mm_shuffle_ps(d1, d1, 0xD2);

        __m128 c1 = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(axis1, axis1, 0xD2), d1_c9),
            _mm_mul_ps(_mm_shuffle_ps(axis1, axis1, 0xC9), d1_d2));
        __m128 c2 = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(axis2, axis2, 0xD2), d1_c9),
            _mm_mul_ps(_mm_shuffle_ps(axis2, axis2, 0xC9), d1_d2));

        __m128 c1Sq = _mm_mul_ps(c1, c1);
        __m128 len1 = _mm_add_ss(
            _mm_shuffle_ps(c1Sq, c1Sq, 0xAA),
            _mm_add_ss(_mm_shuffle_ps(c1Sq, c1Sq, 0x55), c1Sq));

        __m128 c2Sq = _mm_mul_ps(c2, c2);
        __m128 len2 = _mm_add_ss(
            _mm_shuffle_ps(c2Sq, c2Sq, 0xAA),
            _mm_add_ss(_mm_shuffle_ps(c2Sq, c2Sq, 0x55), c2Sq));

        __m128 cmp = _mm_cmplt_ps(_mm_shuffle_ps(len1, len1, 0x00), _mm_shuffle_ps(len2, len2, 0x00));
        dirOut[1] = _mm_or_ps(_mm_and_ps(cmp, c2), _mm_andnot_ps(cmp, c1));
    }

normalize_dir:
    __m128 dir = dirOut[1];
    float pen = radiusB - dist;
    float gap = dist - rSum;

    __m128 dirSq = _mm_mul_ps(dir, dir);
    __m128 lenSq = _mm_add_ss(
        _mm_shuffle_ps(dirSq, dirSq, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(dirSq, dirSq, 0x55), dirSq));
    lenSq = _mm_shuffle_ps(lenSq, lenSq, 0x00);

    __m128 three = _mm_set_ss(kFloat_3_copy2);
    __m128 half = _mm_set_ss(kFloat_0p5_copy3);
    __m128 penVec = _mm_set_ss(pen);
    penVec = _mm_shuffle_ps(penVec, penVec, 0x00);

    __m128 rsqrt = _mm_rsqrt_ss(lenSq);
    __m128 isZero = _mm_cmpeq_ss(lenSq, zero);
    __m128 nr = _mm_mul_ss(
        _mm_mul_ss(half, rsqrt),
        _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt)));
    __m128 invLen = _mm_andnot_ps(isZero, nr);
    invLen = _mm_shuffle_ps(invLen, invLen, 0x00);

    __m128 normDir = _mm_mul_ps(invLen, dir);
    dirOut[1] = normDir;
    dirOut[0] = _mm_add_ps(_mm_mul_ps(penVec, normDir), out.p);
    *((float*)&dirOut[1] + 3) = gap;

    return 0;
}
