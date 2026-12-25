// name: GskRestartSimplex  // src: GUESS (confidence: low) (a step of the convex-overlap GJK solver sub_141162a80: pads the simplex to a full tetrahedron, runs the simplex solver, then drops repeated vertices)
// sub_1411641c0: The state holds numA vertices of the first shape and numB of the second; the missing ones are filled
// with copies so that the four differences A[k] - B[k] (B in A's space) form a simplex of the dimension that says how
// many are real (1, 3 or 4). The simplex solver (141166b50) runs on that; if it reports 5 the closest points are taken
// from it (141167cd0) and one vertex of each shape is kept. Otherwise three of each are kept, less repeated ids, the
// second shape's vertices are moved into A's space again and no more than four vertices are kept in all. The
// solver's output direction is saved in the state.
#include <intrin.h>
#include <stdint.h>
#include "havok_gsk_state.h"

using namespace havok::gsk;

extern "C" char DAT_141a1ef90[];  // the solver's tolerance per lane (1e-4)
extern "C" char DAT_141956908[];  // its epsilon (0x322BCC76, about 1e-8)

namespace {
struct SimplexQuery {  // what the simplex solver 141166b50 reads
    __m128 transformBToA[4];            // 00 the columns of the second shape's transform
    __m128 tolerance;                   // 40
    float epsilon;                      // 50
    unsigned char pad54[4];
    const void* shapeA;                 // 58
    const void* shapeB;                 // 60
    int zero;                           // 68
    unsigned char pad6C[4];
    __m128* vertexA;                    // 70
    __m128* vertexB;                    // 78
    __m128* differences;                // 80
    int dimension;                      // 88
    unsigned char pad8C[4];
};
static_assert(offsetof(SimplexQuery, shapeA) == 0x58 && offsetof(SimplexQuery, dimension) == 0x88, "GJK simplex query");

// The second shape's point in the first shape's space: x c0 + y c1 + z c2 + c3, summed as retail does.
__forceinline __m128 TransformBToA(const __m128* columns, __m128 v) {
    const __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, _MM_SHUFFLE(1, 1, 1, 1)), columns[1]);
    const __m128 z = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, _MM_SHUFFLE(2, 2, 2, 2)), columns[2]), columns[3]);
    return _mm_add_ps(_mm_add_ps(y, _mm_mul_ps(_mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 0, 0, 0)), columns[0])), z);
}
}  // namespace

extern "C" int GjkEpa_SolvePenetration(SimplexQuery* query, __m128* directionOut);  // 141166b50: the simplex solver
extern "C" void sub_141167cd0(const void* shapeA, const void* shapeB, const __m128* transformBToA, __m128* vertexA,
                              __m128* vertexB, __m128* direction);  // the closest points from a solved simplex

extern "C" void sub_1411641c0(State* state /* src: GUESS (low) */, const void* shapeA /* src: GUESS (low) */,
                              const void* shapeB /* src: GUESS (low) */, const __m128* transformBToA /* src: GUESS (medium) */,
                              int* numA /* src: GUESS (medium) */, int* numB /* src: GUESS (medium) */,
                              __m128* direction /* src: GUESS (low) */) {
    __m128* const a = state->vertexA;
    __m128* const bInA = state->vertexBInA;
    __m128* const b = state->vertexB;
    int dimension = 4;
    if (*numB >= 3) {
        if (*numB > 3) {
            a[3] = a[0];
            a[1] = a[0];
            a[2] = a[0];
        } else if (*numA > 1) {
            a[3] = a[1];
            bInA[3] = bInA[0];
            a[1] = a[0];
            a[2] = a[0];
            b[3] = b[0];
        } else {
            dimension = 3;
            a[1] = a[0];
            a[2] = a[0];
        }
    } else if (*numA >= 3) {
        if (*numA > 3) {
            b[3] = b[0];
            bInA[3] = bInA[0];
        } else if (*numB > 1) {
            a[3] = a[0];
            bInA[3] = bInA[1];
            b[3] = b[1];
        } else {
            dimension = 3;
        }
        b[1] = b[0];
        bInA[1] = bInA[0];
        b[2] = b[0];
        bInA[2] = bInA[0];
    } else {
        dimension = 1;
        a[*numA] = a[0];
        a[*numA + 1] = a[0];
        b[*numB] = b[0];
        b[*numB + 1] = b[0];
        bInA[*numB] = bInA[0];
        bInA[*numB + 1] = bInA[0];
    }

    __m128 differences[4];
    differences[0] = _mm_sub_ps(a[0], bInA[0]);
    differences[1] = _mm_sub_ps(a[1], bInA[1]);
    differences[2] = _mm_sub_ps(a[2], bInA[2]);
    differences[3] = _mm_sub_ps(a[3], bInA[3]);
    SimplexQuery query;
    query.transformBToA[0] = transformBToA[0];
    query.transformBToA[1] = transformBToA[1];
    query.transformBToA[2] = transformBToA[2];
    query.transformBToA[3] = transformBToA[3];
    query.tolerance = *(const __m128*)DAT_141a1ef90;
    query.epsilon = *(const float*)DAT_141956908;
    query.shapeA = shapeA;
    query.shapeB = shapeB;
    query.zero = 0;
    query.vertexA = a;
    query.vertexB = b;
    query.differences = differences;
    query.dimension = dimension;
    if (GjkEpa_SolvePenetration(&query, direction) == 5) {
        sub_141167cd0(shapeA, shapeB, transformBToA, a, b, direction);
        *numA = 1;
        *numB = 1;
    } else {
        *numA = 3;
        *numB = 3;
        // a vertex the triangle has twice is dropped
        if (VertexId(a[1]) == VertexId(a[2]) || VertexId(a[0]) == VertexId(a[2])) --*numA;
        const int keptA = *numA;
        if (keptA >= 2 && VertexId(a[0]) == VertexId(a[1])) {
            *numA = keptA - 1;
            a[0] = a[keptA - 1];
        }
        if (VertexId(b[1]) == VertexId(b[2]) || VertexId(b[0]) == VertexId(b[2])) --*numB;
        const int keptB = *numB;
        if (keptB >= 2 && VertexId(b[0]) == VertexId(b[1])) {
            *numB = keptB - 1;
            b[0] = b[keptB - 1];
        }
        const __m128 columns[4] = {transformBToA[0], transformBToA[1], transformBToA[2], transformBToA[3]};
        for (long long k = *numB - 1; k >= 0; --k) bInA[k] = TransformBToA(columns, b[k]);
        if (*numA + *numB > 4) {
            if (*numA > *numB) {
                *numA = 3;
                *numB = 1;
            } else {
                *numB = 3;
                *numA = 1;
            }
        }
    }
    state->direction = *direction;
}
