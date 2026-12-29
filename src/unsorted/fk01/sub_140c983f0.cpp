// name: GJK_UpdateSimplex  // src: GUESS (confidence: low) (segment-vs-triangle closest-point reduction, shrinks simplex vertex set, returns 1/2/0 status codes)
// sub_140c983f0: segment-triangle intersection and vertex reduction helper
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" int hkLineSegmentUtil_closestLineSegLineSeg(const void* startA, const void* directionA, const void* startB, const void* directionB, void* result);  // 140c01870
extern "C" int hkpGsk_checkTriangleBoundaries(void* self, const void* point, void* triangle, int supportType);  // 140c981e0

extern "C" __m128 DAT_1417ed6c0;
extern "C" __m128 DAT_14183dd50;

namespace {
struct ClosestResult {
    __m128 vec[2];
    __m128 dist;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_140c983f0(
    __m128* shapeVerts /* src: GUESS (low) */,
    __m128* segment /* src: GUESS (low) */,
    __m128* triVerts /* src: GUESS (low) */,
    int* removeCount /* src: GUESS (low) */,
    int* keepCount /* src: GUESS (low) */,
    bool useEdges /* src: GUESS (low) */,
    int stamp /* src: GUESS (low) */) {
    __m128 endVert = segment[1];
    __m128 startVert = segment[0];

    __m128 outPoint;
    __m128 candA;
    __m128 candB;
    ClosestResult res1;
    ClosestResult res2;

    if (useEdges) {
        __m128 pivot = triVerts[0];
        __m128 edgeB = _mm_sub_ps(triVerts[1], triVerts[2]);
        __m128 edgeA = _mm_sub_ps(pivot, triVerts[2]);
        candB = edgeB;
        candA = edgeA;

        __m128 n = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(edgeA, edgeA, 0xD2), _mm_shuffle_ps(edgeB, edgeB, 0xC9)),
            _mm_mul_ps(_mm_shuffle_ps(edgeA, edgeA, 0xC9), _mm_shuffle_ps(edgeB, edgeB, 0xD2)));

        __m128 d1_vec = _mm_mul_ps(_mm_sub_ps(endVert, pivot), n);
        __m128 d0_vec = _mm_mul_ps(_mm_sub_ps(startVert, pivot), n);

        __m128 d0_y = _mm_shuffle_ps(d0_vec, d0_vec, 0x55);
        __m128 d0_xy = _mm_add_ss(d0_y, d0_vec);
        __m128 d0_z = _mm_shuffle_ps(d0_vec, d0_vec, 0xAA);
        __m128 d0_sum = _mm_add_ss(d0_z, d0_xy);
        __m128 deltaZero = _mm_shuffle_ps(d0_sum, d0_sum, 0);

        __m128 d1_y = _mm_shuffle_ps(d1_vec, d1_vec, 0x55);
        __m128 d1_xy = _mm_add_ss(d1_y, d1_vec);
        __m128 d1_z = _mm_shuffle_ps(d1_vec, d1_vec, 0xAA);
        __m128 d1_sum = _mm_add_ss(d1_z, d1_xy);
        __m128 deltaFirst = _mm_shuffle_ps(d1_sum, d1_sum, 0);

        if (((_mm_movemask_ps(deltaZero) ^ _mm_movemask_ps(deltaFirst)) & 1) != 0) {
            __m128 diff = _mm_sub_ps(deltaZero, deltaFirst);
            __m128 t = _mm_div_ps(deltaZero, _mm_shuffle_ps(diff, diff, 0));
            t = _mm_shuffle_ps(t, t, 0);
            outPoint = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, t), startVert), _mm_mul_ps(endVert, t));
            if ((int)hkpGsk_checkTriangleBoundaries(shapeVerts, &outPoint, triVerts, 0) == 7) {
                return 1;
            }
        } else {
            volatile float s_d1;
            volatile float s_d0;
            _mm_store_ss((float*)&s_d1, deltaFirst);
            __m128 abs_d1 = _mm_and_ps(_mm_load_ss((const float*)&s_d1), kMask_AllA);
            _mm_store_ss((float*)&s_d0, deltaZero);
            __m128 abs_d0 = _mm_and_ps(_mm_load_ss((const float*)&s_d0), kMask_AllA);
            if (_mm_comigt_ss(abs_d0, abs_d1)) {
                segment[0] = endVert;
                segment[1] = startVert;
                __m128 tmp0 = segment[5];
                __m128 tmp1 = segment[4];
                segment[4] = tmp0;
                segment[5] = tmp1;
            }
            if ((int)hkpGsk_checkTriangleBoundaries(shapeVerts, segment, triVerts, 1) == 7) {
                --*removeCount;
                return 0;
            }
        }

        outPoint = _mm_sub_ps(segment[1], segment[0]);
        hkLineSegmentUtil_closestLineSegLineSeg(segment, &outPoint, &triVerts[2], &candB, res1.vec);
        hkLineSegmentUtil_closestLineSegLineSeg(segment, &outPoint, &triVerts[2], &candA, res2.vec);

        s64 idx = _mm_comigt_ss(res1.dist, res2.dist) ? 1 : 0;
        triVerts[idx] = triVerts[2];
        triVerts[idx + 4] = triVerts[6];
        --*keepCount;
        return 2;
    }

    __m128 n = shapeVerts[0x12];
    __m128 d1_vec = _mm_sub_ps(endVert, triVerts[0]);
    outPoint = shapeVerts[0x16];
    __m128 d0_vec = _mm_sub_ps(startVert, triVerts[0]);

    d1_vec = _mm_mul_ps(d1_vec, n);
    d0_vec = _mm_mul_ps(d0_vec, n);

    __m128 d1_y = _mm_shuffle_ps(d1_vec, d1_vec, 0x55);
    __m128 d1_xy = _mm_add_ss(d1_y, d1_vec);
    __m128 d1_z = _mm_shuffle_ps(d1_vec, d1_vec, 0xAA);
    __m128 d1_sum = _mm_add_ss(d1_z, d1_xy);
    __m128 deltaFirst = _mm_shuffle_ps(d1_sum, d1_sum, 0);

    __m128 d0_y = _mm_shuffle_ps(d0_vec, d0_vec, 0x55);
    __m128 d0_xy = _mm_add_ss(d0_y, d0_vec);
    __m128 d0_z = _mm_shuffle_ps(d0_vec, d0_vec, 0xAA);
    __m128 d0_sum = _mm_add_ss(d0_z, d0_xy);
    __m128 deltaZero = _mm_shuffle_ps(d0_sum, d0_sum, 0);

    __m128 prod = _mm_mul_ps(deltaZero, deltaFirst);
    if ((_mm_movemask_ps(_mm_shuffle_ps(prod, prod, 0)) & 1) != 0) {
        __m128 diff = _mm_sub_ps(deltaZero, deltaFirst);
        __m128 t = _mm_div_ps(deltaZero, _mm_shuffle_ps(diff, diff, 0));
        t = _mm_shuffle_ps(t, t, 0);
        candA = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, t), startVert), _mm_mul_ps(endVert, t));
        if ((int)hkpGsk_checkTriangleBoundaries(shapeVerts, &candA, triVerts, 0) == 7) {
            return 1;
        }
    }

    int res = hkpGsk_checkTriangleBoundaries(shapeVerts, &segment[1], triVerts, 0);
    if (res == 7) {
        --*removeCount;
        __m128 tmp0 = segment[1];
        __m128 tmp1 = segment[5];
        segment[0] = tmp0;
        segment[4] = tmp1;
        ((int*)&shapeVerts[0x17])[1] = stamp;
        return 0;
    }

    if (res == 6) {
        goto LABEL_REPLACE_0;
    }
    if (res == 5) {
        goto LABEL_REPLACE_1;
    }
    if (res == 3) {
        --*keepCount;
        return 2;
    }
    if (res == 1) {
        float* a1_f = (float*)&shapeVerts[0x16];
        float* v49_f = (float*)&outPoint;
        if ((a1_f[1] - v49_f[1]) * v49_f[2] > (a1_f[2] - v49_f[2]) * v49_f[1]) {
            --*keepCount;
            return 2;
        }
        goto LABEL_REPLACE_1;
    }
    if (res == 2) {
        float* a1_f = (float*)&shapeVerts[0x16];
        float* v49_f = (float*)&outPoint;
        if (!((a1_f[2] - v49_f[2]) * v49_f[0] > (a1_f[0] - v49_f[0]) * v49_f[2])) {  // comiss + jbe: unordered keeps
            --*keepCount;
            return 2;
        }
        goto LABEL_REPLACE_0;
    }
    if (res == 4) {
        float* a1_f = (float*)&shapeVerts[0x16];
        float* v49_f = (float*)&outPoint;
        if ((a1_f[0] - v49_f[0]) * v49_f[1] > (a1_f[1] - v49_f[1]) * v49_f[0]) {
            goto LABEL_REPLACE_1;
        }
    }

LABEL_REPLACE_0:
    --*keepCount;
    {
        __m128 tmp0 = triVerts[2];
        __m128 tmp1 = triVerts[6];
        triVerts[0] = tmp0;
        triVerts[4] = tmp1;
    }
    return 2;

LABEL_REPLACE_1:
    --*keepCount;
    {
        __m128 tmp0 = triVerts[2];
        __m128 tmp1 = triVerts[6];
        triVerts[1] = tmp0;
        triVerts[5] = tmp1;
    }
    return 2;
}
