// name: GskEdgeAgainstTriangle  // src: GUESS (confidence: low) (a step of the convex-overlap GJK solver sub_141162a80: the edge of one shape's simplex against the triangle of the other's)
// sub_141163b50: The edge (p0, p1) against the triangle (v0, v1, v2) (each with a second vertex set 0x40 bytes after it).
// If the edge crosses the triangle's plane (taken from the triangle's normal, or with useTriangleNormal off from the
// state's direction) inside the triangle, returns 1: the shapes overlap. Otherwise, with the triangle's normal the
// nearer end of the edge is tested against the triangle (1411645e0): inside it (7) the edge shrinks to that end
// (*pointHit = 1) and 0 is returned; else the triangle keeps the edge v1-v2 or v2-v0, whichever is closer to the edge
// (*triangleSize = 2), and 2 is returned. Without the triangle's normal the end p1 is tested against the triangle
// (1411647c0): inside it the edge becomes that end, the state takes the side, and 0 is returned; else which vertex the
// triangle loses follows from the region and from how the weights moved, and 2 is returned.
#include <intrin.h>
#include <stdint.h>
#include "havok_capsule_agents.h"
#include "havok_gsk_state.h"
#include "havok_simd.h"

using namespace hksimd;
using namespace havok::gsk;

namespace {
struct VertexPairs {  // a vertex set of the state and the one 0x40 bytes after it
    __m128 vertex[4];                   // 00
    __m128 support[4];                  // 40
};

__forceinline void Swap(__m128& a, __m128& b) {
    const __m128 t = a;
    a = b;
    b = t;
}
// The point where the edge crosses the plane, at t = d0 / (d0 - d1) from p0.
__forceinline __m128 Crossing(__m128 p0, __m128 p1, float d0, float d1) {
    const __m128 t = _mm_div_ps(_mm_set1_ps(d0), _mm_set1_ps(d0 - d1));
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), t), p0), _mm_mul_ps(p1, t));
}
__forceinline bool InsideTriangle(const VertexPairs* triangle, __m128 point) {
    __m128 normal;
    return NegativeAreas(TriangleAreas(triangle->vertex[0], triangle->vertex[1], triangle->vertex[2], point, &normal)) == kInsideTriangle;
}
// The weights before and after: whether lane a grew more, relative to its old value, than lane b.
__forceinline bool GrewMore(__m128 now, __m128 before, int a, int b) {
    const float* w = (const float*)&now;
    const float* o = (const float*)&before;
    const float left = (w[a] - o[a]) * o[b];
    const float right = (w[b] - o[b]) * o[a];
    return left > right;
}
}  // namespace

extern "C" int hkGsk_checkTriangleBoundaries(State* state, const __m128* point, VertexPairs* triangle, __m128* normalOut);  // 1411645e0
extern "C" int TriangleEdgeSides(State* state, const __m128* point, const VertexPairs* triangle);  // 1411647c0: the same, no flip, no normal

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_141163b50(State* state /* src: GUESS (low) */, VertexPairs* edge /* src: GUESS (medium) */,
                             VertexPairs* triangle /* src: GUESS (medium) */, int* pointHit /* src: GUESS (low) */,
                             int* triangleSize /* src: GUESS (low) */, bool useTriangleNormal /* src: GUESS (low) */,
                             int side /* src: GUESS (low) */) {
    const __m128 edgeEnd = edge->vertex[1];
    if (useTriangleNormal) {
        const __m128 corner0 = triangle->vertex[0];
        const __m128 corner1 = triangle->vertex[1];
        const __m128 corner2 = triangle->vertex[2];
        const __m128 edgeStart = edge->vertex[0];
        __m128 edges[2];  // corner1 - corner2 and corner0 - corner2: the two edges the closest segment test may keep
        edges[1] = _mm_sub_ps(corner0, corner2);
        edges[0] = _mm_sub_ps(corner1, corner2);
        const __m128 normal = Cross(edges[0], edges[1]);
        const float d1 = Dot3(_mm_sub_ps(edgeEnd, corner0), normal);
        const float d0 = Dot3(_mm_sub_ps(edgeStart, corner0), normal);
        if (SignBit(d1 * d0)) {
            if (InsideTriangle(triangle, Crossing(edgeStart, edgeEnd, d0, d1))) return 1;
        } else {
            const float d0Squared = d0 * d0;
            if (d0Squared > d1 * d1) {  // the nearer end first
                edge->vertex[0] = edgeEnd;
                edge->vertex[1] = edgeStart;
                Swap(edge->support[0], edge->support[1]);
            }
            if (hkGsk_checkTriangleBoundaries(state, &edge->vertex[0], triangle, &state->direction) == kInsideTriangle) {
                *pointHit = 1;
                return 0;
            }
        }
        // keep the triangle's edge (corner1, corner2) or (corner0, corner2) that comes closer to the edge
        const __m128 direction = _mm_sub_ps(edge->vertex[1], edge->vertex[0]);
        havok::ClosestSegmentPoints closest[2];
        hkLineSegmentUtil_closestLineSegLineSeg(&edge->vertex[0], &direction, &triangle->vertex[2], &edges[0], &closest[0]);
        hkLineSegmentUtil_closestLineSegLineSeg(&edge->vertex[0], &direction, &triangle->vertex[2], &edges[1], &closest[1]);
        const int dropped = closest[0].distanceSquared > closest[1].distanceSquared;
        triangle->vertex[dropped] = triangle->vertex[2];
        triangle->support[dropped] = triangle->support[2];
        *triangleSize = 2;
        return 2;
    }

    const __m128 corner0 = triangle->vertex[0];
    const __m128 edgeStart = edge->vertex[0];
    const __m128 weightsBefore = *(const __m128*)state->weights;
    const float d1 = Dot3(_mm_sub_ps(edgeEnd, corner0), state->direction);
    const float d0 = Dot3(_mm_sub_ps(edgeStart, corner0), state->direction);
    if (SignBit(d1 * d0) && InsideTriangle(triangle, Crossing(edgeStart, edgeEnd, d0, d1))) return 1;

    const int region = TriangleEdgeSides(state, &edge->vertex[1], triangle);
    if (region == kInsideTriangle) {
        *pointHit = 1;
        edge->vertex[0] = edge->vertex[1];
        edge->support[0] = edge->support[1];
        state->side = side;
        return 0;
    }
    *triangleSize = 2;
    bool dropV1;  // else corner0
    switch (region) {
    case 6:
        dropV1 = false;
        break;
    case 5:
        dropV1 = true;
        break;
    case 3:
        return 2;
    case 1:
        dropV1 = !GrewMore(*(const __m128*)state->weights, weightsBefore, 1, 2);
        if (!dropV1) return 2;
        break;
    case 2:
        if (!GrewMore(*(const __m128*)state->weights, weightsBefore, 2, 0)) return 2;
        dropV1 = false;
        break;
    case 4:
        dropV1 = GrewMore(*(const __m128*)state->weights, weightsBefore, 0, 1);
        break;
    default:
        dropV1 = false;
        break;
    }
    if (dropV1) {
        triangle->vertex[1] = triangle->vertex[2];
        triangle->support[1] = triangle->support[2];
    } else {
        triangle->vertex[0] = triangle->vertex[2];
        triangle->support[0] = triangle->support[2];
    }
    return 2;
}
