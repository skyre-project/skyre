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

extern "C" int sub_141164910(const __m128* a1, const __m128* a2, float a3) {
    __m128 p0 = a2[0];
    __m128 p1 = a2[1];
    __m128 p2 = a2[2];
    __m128 p3 = a2[3];
    __m128 q = a1[0];

    __m128 e21 = _mm_sub_ps(p2, p1);
    __m128 e02 = _mm_sub_ps(p0, p2);
    __m128 e10 = _mm_sub_ps(p1, p0);

    __m128 d31 = _mm_sub_ps(p3, p1);
    __m128 d30 = _mm_sub_ps(p3, p0);
    __m128 d32 = _mm_sub_ps(p3, p2);

    __m128 q3 = _mm_sub_ps(q, p3);

    __m128 n[3];
    n[0] = Cross3(d31, e21);
    __m128 n1 = Cross3(d32, e02);
    n[1] = n1;
    __m128 n2 = Cross3(d30, e10);
    n[2] = n2;

    __m128 s = _mm_set1_ps(a3);
    __m128 sq3 = _mm_mul_ps(q3, s);

    __m128 t0 = _mm_unpacklo_ps(n[0], n1);
    __m128 t1 = _mm_unpackhi_ps(n[0], n1);
    __m128 col0 = _mm_movelh_ps(t0, n2);
    __m128 col1 = _mm_shuffle_ps(_mm_movehl_ps(col0, t0), n2, 0xD4);
    __m128 col2 = _mm_shuffle_ps(t1, n2, 0xE4);

    __m128 dots = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(col1, _mm_shuffle_ps(sq3, sq3, 0x55)),
            _mm_mul_ps(_mm_shuffle_ps(sq3, sq3, 0x00), col0)),
        _mm_mul_ps(col2, _mm_shuffle_ps(sq3, sq3, 0xAA)));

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
                __m128 base = a2[idxPrev];
                __m128 vA = _mm_sub_ps(a2[idxA], base);
                __m128 vB = _mm_sub_ps(a2[idxB], base);
                __m128 vQ = _mm_sub_ps(q, base);
                __m128 vP3 = _mm_sub_ps(p3, base);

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
