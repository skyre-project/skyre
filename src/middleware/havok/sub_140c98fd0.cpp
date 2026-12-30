// name: hkGskVoronoi_CheckTriangleEdges  // src: GUESS (confidence: medium) (finds an edge of the triangle beyond which the point lies and sets the weights for that edge)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c98fd0: SIMD triangle Voronoi edge test updating barycentric weights in a3
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

extern "C" signed char DAT_141a1b1d8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c98fd0(__m128* point /* src: GUESS (low) */, __m128* vertices /* src: GUESS (low) */, float* distances /* src: GUESS (low) */) {
    signed char* cursor = hkpCollideTriangleUtil_vertexToEdgeLut;
    __m128* srcCursor = vertices;
    int64_t remaining = 3;
    do {
        int64_t nextVertex = cursor[2];
        int64_t currentVertex = cursor[0];
        if (!(0.0f > distances[nextVertex]) && !(0.0f > distances[currentVertex]))  // comiss 0,x + ja skip: unordered is processed
        {
            __m128 origin = *srcCursor;
            __m128 pointFromVertex = _mm_sub_ps(*point, origin);
            __m128 apexFromVertex = _mm_sub_ps(vertices[3], origin);
            __m128 firstEdge = _mm_sub_ps(vertices[nextVertex], origin);
            __m128 secondEdge = _mm_sub_ps(vertices[currentVertex], origin);

            __m128 firstPointProducts = _mm_mul_ps(pointFromVertex, firstEdge);
            __m128 secondPointProducts = _mm_mul_ps(secondEdge, pointFromVertex);
            __m128 secondApexProducts = _mm_mul_ps(apexFromVertex, secondEdge);
            __m128 firstApexProducts = _mm_mul_ps(apexFromVertex, firstEdge);

            __m128 t0 = _mm_add_ss(_mm_shuffle_ps(firstPointProducts, firstPointProducts, 0x55), firstPointProducts);
            __m128 pointOnFirst = _mm_add_ss(_mm_shuffle_ps(firstPointProducts, firstPointProducts, 0xAA), t0);
            pointOnFirst = _mm_shuffle_ps(pointOnFirst, pointOnFirst, 0);

            __m128 t1 = _mm_add_ss(_mm_shuffle_ps(secondPointProducts, secondPointProducts, 0x55), secondPointProducts);
            __m128 pointOnSecond = _mm_add_ss(_mm_shuffle_ps(secondPointProducts, secondPointProducts, 0xAA), t1);
            pointOnSecond = _mm_shuffle_ps(pointOnSecond, pointOnSecond, 0);

            __m128 t2 = _mm_add_ss(_mm_shuffle_ps(firstApexProducts, firstApexProducts, 0x55), firstApexProducts);
            __m128 apexOnFirst = _mm_add_ss(_mm_shuffle_ps(firstApexProducts, firstApexProducts, 0xAA), t2);
            apexOnFirst = _mm_shuffle_ps(apexOnFirst, apexOnFirst, 0);

            __m128 t3 = _mm_add_ss(_mm_shuffle_ps(secondApexProducts, secondApexProducts, 0x55), secondApexProducts);
            __m128 apexOnSecond = _mm_add_ss(_mm_shuffle_ps(secondApexProducts, secondApexProducts, 0xAA), t3);

            __m128 firstCross = _mm_mul_ps(apexOnFirst, pointOnSecond);
            firstCross = _mm_shuffle_ps(firstCross, firstCross, 0);

            apexOnSecond = _mm_shuffle_ps(apexOnSecond, apexOnSecond, 0);
            __m128 secondCross = _mm_mul_ps(apexOnSecond, pointOnFirst);
            secondCross = _mm_shuffle_ps(secondCross, secondCross, 0);

            __m128 crossDifference = _mm_sub_ps(secondCross, firstCross);
            crossDifference = _mm_shuffle_ps(crossDifference, crossDifference, 0);

            if ((_mm_movemask_ps(crossDifference) & 1) != 0)
                distances[currentVertex] = -1.0f;
            else
                distances[nextVertex] = -1.0f;
        }
        ++cursor;
        ++srcCursor;
        --remaining;
    } while (remaining);

    // comiss 0,x + jnc / cmovc: "below or unordered" picks the slot, so a NaN weight counts as positive
    if (!(0.0f >= distances[0]))
        return 0;
    if (!(0.0f >= distances[1]))
        return 1;
    return !(0.0f >= distances[2]) ? 2 : -1;
}
