// name: Tetrahedron_FindExitFace  // src: GUESS (confidence: low) (computes four face normals and signed plane distances, picks the best face index or returns -1)
// Reconstructs sub_141164910: Havok SIMD tetrahedron face plane test and index selection.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1417f3db0;
extern "C" float DAT_141814558;
extern "C" float DAT_141a1b1f0;

namespace {
__forceinline __m128 Cross3(__m128 a, __m128 b) {
    __m128 a_yzx = _mm_shuffle_ps(a, a, 0xC9);
    __m128 b_zxy = _mm_shuffle_ps(b, b, 0xD2);
    __m128 a_zxy = _mm_shuffle_ps(a, a, 0xD2);
    __m128 b_yzx = _mm_shuffle_ps(b, b, 0xC9);
    return _mm_sub_ps(_mm_mul_ps(a_zxy, b_yzx), _mm_mul_ps(a_yzx, b_zxy));
}

__forceinline __m128 Dot3Splat(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    __m128 y = _mm_shuffle_ps(p, p, 0x55);
    __m128 xy = _mm_add_ss(y, p);
    __m128 z = _mm_shuffle_ps(p, p, 0xAA);
    __m128 xyz = _mm_add_ss(z, xy);
    return _mm_shuffle_ps(xyz, xyz, 0x00);
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_141164910(const __m128* queryPoint /* src: GUESS (low) */, const __m128* quadVerts /* src: GUESS (low) */, float epsilon /* src: GUESS (low) */) {
    __m128 quadA = quadVerts[0];
    __m128 quadB = quadVerts[1];
    __m128 quadC = quadVerts[2];
    __m128 quadD = quadVerts[3];
    __m128 q = queryPoint[0];

    __m128 edgeCB = _mm_sub_ps(quadC, quadB);
    __m128 edgeAC = _mm_sub_ps(quadA, quadC);
    __m128 edgeBA = _mm_sub_ps(quadB, quadA);

    __m128 diagDB = _mm_sub_ps(quadD, quadB);
    __m128 diagDA = _mm_sub_ps(quadD, quadA);
    __m128 diagDC = _mm_sub_ps(quadD, quadC);

    __m128 queryOffset = _mm_sub_ps(q, quadD);

    __m128 n[3];
    n[0] = Cross3(diagDB, edgeCB);
    __m128 normalB = Cross3(diagDC, edgeAC);
    n[1] = normalB;
    __m128 normalC = Cross3(diagDA, edgeBA);
    n[2] = normalC;

    __m128 s = _mm_set1_ps(epsilon);
    __m128 scaledOffset = _mm_mul_ps(queryOffset, s);

    __m128 rowsLowA = _mm_unpacklo_ps(n[0], normalB);
    __m128 rowsHighA = _mm_unpackhi_ps(n[0], normalB);
    __m128 col0 = _mm_movelh_ps(rowsLowA, normalC);
    __m128 col1 = _mm_shuffle_ps(_mm_movehl_ps(col0, rowsLowA), normalC, 0xD4);
    __m128 col2 = _mm_shuffle_ps(rowsHighA, normalC, 0xE4);

    __m128 dots = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(col1, _mm_shuffle_ps(scaledOffset, scaledOffset, 0x55)),
            _mm_mul_ps(_mm_shuffle_ps(scaledOffset, scaledOffset, 0x00), col0)),
        _mm_mul_ps(col2, _mm_shuffle_ps(scaledOffset, scaledOffset, 0xAA)));

    __m128 absDots = _mm_and_ps(dots, kMask_AllA_copy2);
    __m128 sqDots = _mm_mul_ps(absDots, dots);

    __m128 dists;
    for (int i = 0; i < 3; ++i) {
        __m128 sq = _mm_mul_ps(n[i], n[i]);
        float lenSq = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0xAA)) +
                      (_mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0x55)) + _mm_cvtss_f32(sq));
        volatile float vLenSq = lenSq;
        float d = vLenSq;
        if (d == 0.0f) {
            dists.m128_i32[i] = 0x7F7FFFEE;
        } else {
            dists.m128_f32[i] = sqDots.m128_f32[i] / d;
        }
    }

    float minVal = dists.m128_f32[0];
    int bestIdx = 1;
    float midVal = dists.m128_f32[1];
    if (minVal > midVal) {
        float tmp = minVal;
        bestIdx = 0;
        minVal = midVal;
        midVal = tmp;
    }

    float maxVal = dists.m128_f32[2];
    if (midVal > maxVal) {
        float tmp = midVal;
        midVal = maxVal;
        maxVal = tmp;
        if (minVal > midVal) {
            midVal = minVal;
        }
    } else {
        bestIdx = 2;
    }

    if (maxVal < kFloat_1em6) {
        return -1;
    }

    if (maxVal <= midVal * kFloat_1p1) {
        dists = dots;
        int idxA = 1;
        int idxB = 0;
        int idxNext = 1;
        int idxPrev = 2;
        int idxNextNext = 2;
        for (int k = 0; k < 3; ++k) {
            if (dists.m128_f32[idxB] >= 0.0f && dists.m128_f32[idxNext] >= 0.0f) {
                __m128 base = quadVerts[idxPrev];
                __m128 vA = _mm_sub_ps(quadVerts[idxA], base);
                __m128 vB = _mm_sub_ps(quadVerts[idxB], base);
                __m128 vQ = _mm_sub_ps(q, base);
                __m128 vP3 = _mm_sub_ps(quadD, base);

                __m128 dQB = Dot3Splat(vQ, vB);
                __m128 dQA = Dot3Splat(vQ, vA);
                __m128 d3B = Dot3Splat(vP3, vB);
                __m128 d3A = Dot3Splat(vP3, vA);

                __m128 p1_m = _mm_mul_ps(d3B, dQA);
                p1_m = _mm_shuffle_ps(p1_m, p1_m, 0x00);
                __m128 p2_m = _mm_mul_ps(d3A, dQB);
                p2_m = _mm_shuffle_ps(p2_m, p2_m, 0x00);
                __m128 diff = _mm_sub_ps(p2_m, p1_m);
                diff = _mm_shuffle_ps(diff, diff, 0x00);

                if ((_mm_movemask_ps(diff) & 1) != 0) {
                    dists.m128_f32[idxNext] = -1.0f;
                } else {
                    dists.m128_f32[idxB] = -1.0f;
                }
            }
            idxA = idxPrev;
            idxNext = idxNextNext;
            idxNextNext = idxB;
            idxPrev = idxB;
            ++idxB;
        }

        if (dists.m128_f32[0] > 0.0f) {
            return 0;
        }
        if (dists.m128_f32[1] > 0.0f) {
            return 1;
        }
        return (dists.m128_f32[2] > 0.0f) ? 2 : -1;
    }

    return bestIdx;
}
