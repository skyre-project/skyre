// name: GskTriangleRegion  // src: GUESS (confidence: low) (a step of the convex-overlap GJK solver sub_141162a80: which edges of the simplex triangle a point lies outside of; flips the triangle to face it)
// sub_1411645e0: For the triangle (v0, v1, v2) of the simplex and a point: the triangle's normal n = (v2 - v1) x (v0 - v2)
// and, per edge, ((p - edge start) x edge) . n, the point's signed area against that edge. The three areas go to the
// state (w lane left as retail sums it) and the normal out. Returns a bit per edge whose area is negative; when all
// three are (the point is not outside any edge) and the state's first vertex pair (A0 - B0) points against the
// normal, the triangle is turned around: normal negated, v0 and v1 swapped in both vertex sets and in the areas, and the
// state marked flipped.
#include <intrin.h>
#include <stdint.h>
#include "havok_gsk_state.h"
#include "havok_simd.h"

using namespace hksimd;
using namespace havok::gsk;

namespace {
struct Simplex {  // a vertex set of the state and the one 0x40 bytes after it
    __m128 vertex[4];                   // 00 v0, v1, v2 (and a fourth)
    __m128 support[4];                  // 40 the matching vertices of the other set
};
}  // namespace

extern "C" int sub_1411645e0(State* state /* src: GUESS (low) */, const __m128* point /* src: GUESS (medium) */,
                             Simplex* simplex /* src: GUESS (medium) */, __m128* normalOut /* src: GUESS (medium) */) {
    __m128 normal;
    const __m128 areas = TriangleAreas(simplex->vertex[0], simplex->vertex[1], simplex->vertex[2], *point, &normal);
    *(__m128*)state->weights = areas;
    *normalOut = normal;
    const int negative = NegativeAreas(areas);
    if (negative != kInsideTriangle) return negative;
    if (SignBit(Dot3(_mm_sub_ps(state->vertexA[0], state->vertexBInA[0]), normal))) {
        *normalOut = Negate(normal);
        const __m128 vertex0 = simplex->vertex[0];
        simplex->vertex[0] = simplex->vertex[1];
        simplex->vertex[1] = vertex0;
        const __m128 support0 = simplex->support[0];
        simplex->support[0] = simplex->support[1];
        simplex->support[1] = support0;
        const float area = state->weights[0];
        state->weights[0] = state->weights[1];
        state->weights[1] = area;
        state->flipped = 1;
    }
    return kInsideTriangle;
}
