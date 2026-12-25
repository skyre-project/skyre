// name: GJK_UpdateSimplex  // src: GUESS (confidence: low) (segment-vs-triangle closest-point reduction, shrinks simplex vertex set, returns 1/2/0 status codes)
// sub_140c983f0: segment-triangle intersection and vertex reduction helper
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" int hkLineSegmentUtil_closestLineSegLineSeg(const void* a1, const void* a2, const void* a3, const void* a4, void* a5);  // 140c01870
extern "C" int hkpGsk_checkTriangleBoundaries(void* a1, const void* a2, void* a3, int a4);  // 140c981e0

extern "C" __m128 DAT_1417ed6c0;
extern "C" __m128 DAT_14183dd50;

namespace {
struct ClosestResult {
    __m128 vec[2];
    __m128 dist;
};
}

extern "C" __int64 sub_140c983f0(
    __m128* a1,
    __m128* a2,
    __m128* a3,
    int* a4,
    int* a5,
    bool a6,
    int a7) {
    __m128 p1 = a2[1];
    __m128 p0 = a2[0];

    __m128 v49;
    __m128 v52;
    __m128 v53;
    ClosestResult res1;
    ClosestResult res2;

    if (a6) {
        __m128 t0 = a3[0];
        __m128 e1 = _mm_sub_ps(a3[1], a3[2]);
        __m128 e0 = _mm_sub_ps(t0, a3[2]);
        v53 = e1;
        v52 = e0;

        __m128 n = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(e0, e0, 0xD2), _mm_shuffle_ps(e1, e1, 0xC9)),
            _mm_mul_ps(_mm_shuffle_ps(e0, e0, 0xC9), _mm_shuffle_ps(e1, e1, 0xD2)));

        __m128 d1_vec = _mm_mul_ps(_mm_sub_ps(p1, t0), n);
        __m128 d0_vec = _mm_mul_ps(_mm_sub_ps(p0, t0), n);

        __m128 d0_y = _mm_shuffle_ps(d0_vec, d0_vec, 0x55);
        __m128 d0_xy = _mm_add_ss(d0_y, d0_vec);
        __m128 d0_z = _mm_shuffle_ps(d0_vec, d0_vec, 0xAA);
        __m128 d0_sum = _mm_add_ss(d0_z, d0_xy);
        __m128 d0 = _mm_shuffle_ps(d0_sum, d0_sum, 0);

        __m128 d1_y = _mm_shuffle_ps(d1_vec, d1_vec, 0x55);
        __m128 d1_xy = _mm_add_ss(d1_y, d1_vec);
        __m128 d1_z = _mm_shuffle_ps(d1_vec, d1_vec, 0xAA);
        __m128 d1_sum = _mm_add_ss(d1_z, d1_xy);
        __m128 d1 = _mm_shuffle_ps(d1_sum, d1_sum, 0);

        if (((_mm_movemask_ps(d0) ^ _mm_movemask_ps(d1)) & 1) != 0) {
            __m128 diff = _mm_sub_ps(d0, d1);
            __m128 t = _mm_div_ps(d0, _mm_shuffle_ps(diff, diff, 0));
            t = _mm_shuffle_ps(t, t, 0);
            v49 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, t), p0), _mm_mul_ps(p1, t));
            if ((int)hkpGsk_checkTriangleBoundaries(a1, &v49, a3, 0) == 7) {
                return 1;
            }
        } else {
            volatile float s_d1;
            volatile float s_d0;
            _mm_store_ss((float*)&s_d1, d1);
            __m128 abs_d1 = _mm_and_ps(_mm_load_ss((const float*)&s_d1), kMask_AllA);
            _mm_store_ss((float*)&s_d0, d0);
            __m128 abs_d0 = _mm_and_ps(_mm_load_ss((const float*)&s_d0), kMask_AllA);
            if (_mm_comigt_ss(abs_d0, abs_d1)) {
                a2[0] = p1;
                a2[1] = p0;
                __m128 tmp0 = a2[5];
                __m128 tmp1 = a2[4];
                a2[4] = tmp0;
                a2[5] = tmp1;
            }
            if ((int)hkpGsk_checkTriangleBoundaries(a1, a2, a3, 1) == 7) {
                --*a4;
                return 0;
            }
        }

        v49 = _mm_sub_ps(a2[1], a2[0]);
        hkLineSegmentUtil_closestLineSegLineSeg(a2, &v49, &a3[2], &v53, res1.vec);
        hkLineSegmentUtil_closestLineSegLineSeg(a2, &v49, &a3[2], &v52, res2.vec);

        s64 idx = _mm_comigt_ss(res1.dist, res2.dist) ? 1 : 0;
        a3[idx] = a3[2];
        a3[idx + 4] = a3[6];
        --*a5;
        return 2;
    }

    __m128 n = a1[0x12];
    __m128 d1_vec = _mm_sub_ps(p1, a3[0]);
    v49 = a1[0x16];
    __m128 d0_vec = _mm_sub_ps(p0, a3[0]);

    d1_vec = _mm_mul_ps(d1_vec, n);
    d0_vec = _mm_mul_ps(d0_vec, n);

    __m128 d1_y = _mm_shuffle_ps(d1_vec, d1_vec, 0x55);
    __m128 d1_xy = _mm_add_ss(d1_y, d1_vec);
    __m128 d1_z = _mm_shuffle_ps(d1_vec, d1_vec, 0xAA);
    __m128 d1_sum = _mm_add_ss(d1_z, d1_xy);
    __m128 d1 = _mm_shuffle_ps(d1_sum, d1_sum, 0);

    __m128 d0_y = _mm_shuffle_ps(d0_vec, d0_vec, 0x55);
    __m128 d0_xy = _mm_add_ss(d0_y, d0_vec);
    __m128 d0_z = _mm_shuffle_ps(d0_vec, d0_vec, 0xAA);
    __m128 d0_sum = _mm_add_ss(d0_z, d0_xy);
    __m128 d0 = _mm_shuffle_ps(d0_sum, d0_sum, 0);

    __m128 prod = _mm_mul_ps(d0, d1);
    if ((_mm_movemask_ps(_mm_shuffle_ps(prod, prod, 0)) & 1) != 0) {
        __m128 diff = _mm_sub_ps(d0, d1);
        __m128 t = _mm_div_ps(d0, _mm_shuffle_ps(diff, diff, 0));
        t = _mm_shuffle_ps(t, t, 0);
        v52 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, t), p0), _mm_mul_ps(p1, t));
        if ((int)hkpGsk_checkTriangleBoundaries(a1, &v52, a3, 0) == 7) {
            return 1;
        }
    }

    int res = hkpGsk_checkTriangleBoundaries(a1, &a2[1], a3, 0);
    if (res == 7) {
        --*a4;
        __m128 tmp0 = a2[1];
        __m128 tmp1 = a2[5];
        a2[0] = tmp0;
        a2[4] = tmp1;
        ((int*)&a1[0x17])[1] = a7;
        return 0;
    }

    if (res == 6) {
        goto LABEL_REPLACE_0;
    }
    if (res == 5) {
        goto LABEL_REPLACE_1;
    }
    if (res == 3) {
        --*a5;
        return 2;
    }
    if (res == 1) {
        float* a1_f = (float*)&a1[0x16];
        float* v49_f = (float*)&v49;
        if ((a1_f[1] - v49_f[1]) * v49_f[2] > (a1_f[2] - v49_f[2]) * v49_f[1]) {
            --*a5;
            return 2;
        }
        goto LABEL_REPLACE_1;
    }
    if (res == 2) {
        float* a1_f = (float*)&a1[0x16];
        float* v49_f = (float*)&v49;
        if (!((a1_f[2] - v49_f[2]) * v49_f[0] > (a1_f[0] - v49_f[0]) * v49_f[2])) {  // comiss + jbe: unordered keeps
            --*a5;
            return 2;
        }
        goto LABEL_REPLACE_0;
    }
    if (res == 4) {
        float* a1_f = (float*)&a1[0x16];
        float* v49_f = (float*)&v49;
        if ((a1_f[0] - v49_f[0]) * v49_f[1] > (a1_f[1] - v49_f[1]) * v49_f[0]) {
            goto LABEL_REPLACE_1;
        }
    }

LABEL_REPLACE_0:
    --*a5;
    {
        __m128 tmp0 = a3[2];
        __m128 tmp1 = a3[6];
        a3[0] = tmp0;
        a3[4] = tmp1;
    }
    return 2;

LABEL_REPLACE_1:
    --*a5;
    {
        __m128 tmp0 = a3[2];
        __m128 tmp1 = a3[6];
        a3[1] = tmp0;
        a3[5] = tmp1;
    }
    return 2;
}
