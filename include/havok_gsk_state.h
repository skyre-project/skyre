// havok_gsk_state.h -- the working state of the convex-overlap GJK solver (sub_141162a80, used by IConvexOverlapImpl) as
// its helpers 1411641c0, 141163b50 and 1411645e0 touch it: up to four vertices of each shape, the second shape's also in
// the first one's space, and the barycentric weights of the closest point. The w lane of a vertex carries the vertex's
// id (compared under kVertexIdMask). Names src: GUESS (confidence: low): the solver is not in the Havok.
#pragma once
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "havok_simd.h"

namespace havok {
namespace gsk {

constexpr uint32_t kVertexIdMask = 0xC0FFFFFF;

struct State {
    float weights[4];             // 000 per vertex of the triangle (lanes 0 and 1 swap with the vertices)
    int previousNumB;             // 010 the second shape's vertex count after the last step
    int side;                     // 014 which shape the last vertex came from (set by 141163b50)
    int stopAtPenetration;        // 018 when set, penetrating shapes end the search (status 4) instead of the restart (1411641c0)
    int flipped;                  // 01C set when the triangle was turned around, or the vertex sets changed (sub_141162a80)
    __m128 vertexA[4];            // 020 the first shape's vertices
    __m128 vertexAPair[4];        // 060 kept beside vertexA the way vertexB is beside vertexBInA (some helpers move both)
    __m128 vertexBInA[4];         // 0A0 the second shape's vertices in the first shape's space
    __m128 vertexB[4];            // 0E0 the second shape's vertices in its own space
    __m128 direction;             // 120 the last search direction (a triangle normal, or the caller's)
};
static_assert(offsetof(State, vertexA) == 0x20 && offsetof(State, vertexBInA) == 0xA0 && offsetof(State, vertexB) == 0xE0 &&
                  offsetof(State, direction) == 0x120,
              "GJK state layout");

__forceinline uint32_t VertexId(const __m128& vertex) { return ((const uint32_t*)&vertex)[3] & kVertexIdMask; }

// The point's signed areas against the edges of the triangle (v0, v1, v2): with the normal n = (v2 - v1) x (v0 - v2),
// lane k is ((p - start) x edge) . n for the edges v1->v2, v2->v0 and v0->v1, summed z + (y + x) (the w lane holds what
// retail's transpose leaves there). All three are negative when the point lies inside the triangle.
__forceinline __m128 TriangleAreas(__m128 v0, __m128 v1, __m128 v2, __m128 point, __m128* normalOut) {
    const __m128 edge12 = _mm_sub_ps(v2, v1);
    const __m128 edge20 = _mm_sub_ps(v0, v2);
    const __m128 edge01 = _mm_sub_ps(v1, v0);
    const __m128 normal = hksimd::Cross(edge12, edge20);
    const __m128 area0 = _mm_mul_ps(hksimd::Cross(_mm_sub_ps(point, v1), edge12), normal);
    const __m128 area1 = _mm_mul_ps(hksimd::Cross(_mm_sub_ps(point, v2), edge20), normal);
    const __m128 area2 = _mm_mul_ps(hksimd::Cross(_mm_sub_ps(point, v0), edge01), normal);
    // the three dot products at once (a transpose and two adds)
    const __m128 xy = _mm_unpacklo_ps(area0, area1);
    const __m128 lowParts = _mm_movelh_ps(xy, area2);
    const __m128 zParts = _mm_shuffle_ps(_mm_unpackhi_ps(area0, area1), area2, _MM_SHUFFLE(3, 2, 1, 0));
    const __m128 yParts = _mm_shuffle_ps(_mm_movehl_ps(lowParts, xy), area2, _MM_SHUFFLE(3, 1, 1, 0));
    *normalOut = normal;
    return _mm_add_ps(_mm_add_ps(yParts, lowParts), zParts);
}
constexpr int kInsideTriangle = 7;  // a bit per negative area
__forceinline int NegativeAreas(__m128 areas) { return _mm_movemask_ps(_mm_cmplt_ps(areas, _mm_setzero_ps())) & 7; }

// The sign bit of a number (a negative zero counts, as retail tests it with movmskps).
__forceinline bool SignBit(float x) { return (_mm_movemask_ps(_mm_set_ss(x)) & 1) != 0; }

}  // namespace gsk
}  // namespace havok
