// name: TriangleSweep::FindFaceContact  // src: GUESS (confidence: high) (both triangles lie in one plane; sub_140f2d620 calls it)
// Where two triangles in one plane touch: a corner of the second one inside the first, or a crossing of their sides.
#include <math.h>
#include "ni_triangle_sweep.h"
#include "global_names.h"  // global names

using namespace trisweep;

extern "C" const float DAT_1420cf200;  // 1e-05

namespace {
__forceinline Point3 Moved(float time, const Point3& velocity, const Point3& point) {
    return {time * velocity.x + point.x, time * velocity.y + point.y, time * velocity.z + point.z};
}

// A place in the first triangle's plane as parts of its two edges, both times the square of its normal.
struct Place {
    float u, v;
};
struct Edge {
    Place begin;
    Place way;

    __forceinline Edge Turned() const { return {{begin.v, begin.u}, {way.v, way.u}}; }
};
struct Crossing {
    bool isFound;
    bool isAlong;  // the edge runs along the line
    float part;
};

// Where an edge crosses the line v = 0 between u = 0 and u = whole.
__forceinline Crossing CrossLine(const Edge& edge, float whole) {
    const float product = edge.way.v * edge.begin.u - edge.way.u * edge.begin.v;
    const float most = edge.way.v * whole;
    if (edge.way.v > 0.0f)
        return {product >= 0.0f && product <= most, false, product / most};
    if (edge.way.v < 0.0f)
        return {product <= 0.0f && product >= most, false, product / most};
    float place = edge.begin.u;
    if (edge.way.u > 0.0f ? place < 0.0f : edge.way.u < 0.0f && place > whole)
        place += edge.way.u;
    return {fabsf(edge.begin.v) <= g_TriangleSweep_FindFaceContact_float, true, place / whole};
}

__forceinline Point3 PointOnSide(const Test* test, int side, float part) {
    const Point3& corner = *test->bodies[0].corners[0];
    const Point3& edge = test->triangles[0].edges[side];
    const Point3& velocity = *test->bodies[0].velocity;
    const float time = test->contactTime;
    return {part * edge.x + corner.x + time * velocity.x, part * edge.y + corner.y + time * velocity.y, part * edge.z + corner.z + time * velocity.z};
}
}

extern "C" void sub_140f2cdd0(Test* test) {
    const Triangle& self = test->triangles[0];
    const float time = test->contactTime;
    const float whole = self.normalSquared;
    const Place first = {-(time * self.innerSpeed[1] + self.innerDistance[1]), time * self.innerSpeed[0] + self.innerDistance[0]};
    const Place ways[2] = {{-self.innerOtherEdges[1][0], self.innerOtherEdges[0][0]}, {-self.innerOtherEdges[1][1], self.innerOtherEdges[0][1]}};
    const Place second = {ways[0].u + first.u, ways[0].v + first.v};
    const Place third = {ways[1].u + first.u, ways[1].v + first.v};
    const Place corners[3] = {first, second, third};
    for (int i = 0; i < 3; ++i) {
        if (corners[i].u >= 0.0f && corners[i].v >= 0.0f && corners[i].v + corners[i].u <= whole) {
            test->contactPoint = Moved(time, *test->bodies[1].velocity, *test->bodies[1].corners[i]);
            return;
        }
    }

    const Edge edges[3] = {{first, ways[0]}, {first, ways[1]}, {third, {ways[0].u - ways[1].u, ways[0].v - ways[1].v}}};
    for (int i = 0; i < 3; ++i) {
        const Crossing onFirstSide = CrossLine(edges[i], whole);
        // For the third edge retail works out the point of an edge along the side, but goes on and overwrites it.
        if (onFirstSide.isFound && !(i == 2 && onFirstSide.isAlong)) {
            test->contactPoint = PointOnSide(test, 0, onFirstSide.part);
            return;
        }
        const Crossing onSecondSide = CrossLine(edges[i].Turned(), whole);
        if (onSecondSide.isFound) {
            // An edge along the second side: retail takes the part of the first side all the same.
            test->contactPoint = PointOnSide(test, onSecondSide.isAlong ? 0 : 1, onSecondSide.part);
            return;
        }
    }
    test->contactPoint = Moved(time, *test->bodies[0].velocity, *test->bodies[0].corners[0]);
}
