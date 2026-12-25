// name: TriangleSweep::FindEdgeFaceContact  // src: GUESS (confidence: high) (an edge of the second triangle that lies in the first one's plane; sub_140f2d620 calls it)
// Where an edge of the second triangle touches the first one's face: an end inside it, or where the edge meets one of its sides.
#include "ni_triangle_sweep.h"
#include "global_names.h"  // global names

using namespace trisweep;

extern "C" const float DAT_1420cf200;  // 1e-05

namespace {
__forceinline Point3 Moved(float time, const Point3& velocity, const Point3& point) {
    return {time * velocity.x + point.x, time * velocity.y + point.y, time * velocity.z + point.z};
}
__forceinline float Volume(const Point3& normal, const Point3& a, const Point3& b) {
    const Point3 cross = Cross(a, b);
    return cross.x * normal.x + cross.y * normal.y + cross.z * normal.z;
}

// Whether a point of the plane, seen from the first corner, is inside the triangle.
__forceinline bool IsInside(const Triangle& triangle, const Point3& point) {
    const float first = Volume(triangle.normal, point, triangle.edges[1]);
    if (!(first >= 0.0f))
        return false;
    const float second = Volume(triangle.normal, triangle.edges[0], point);
    return second >= 0.0f && second + first <= triangle.normalSquared;
}

// The part of a side that lies before the other triangle's plane; height is the side's far end above it.
__forceinline bool MeetsPlane(float height, float depth, float* part) {
    if (height > g_TriangleSweep_FindFaceContact_float ? depth >= 0.0f && depth <= height : height < -g_TriangleSweep_FindFaceContact_float && depth >= height && depth <= 0.0f) {
        *part = depth / height;
        return true;
    }
    return false;
}
}

extern "C" void sub_140f2c830(Test* test, const Point3* begin, const Point3* end) {
    const float time = test->contactTime;
    const Triangle& triangle = test->triangles[0];
    const Point3& corner = *test->bodies[0].corners[0];
    const Point3 way = {time * test->velocity.x - corner.x, time * test->velocity.y - corner.y, time * test->velocity.z - corner.z};
    const Point3 seenBegin = {begin->x + way.x, begin->y + way.y, begin->z + way.z};
    if (IsInside(triangle, seenBegin)) {
        test->contactPoint = Moved(time, *test->bodies[1].velocity, *begin);
        return;
    }
    const Point3 seenEnd = {end->x + way.x, end->y + way.y, end->z + way.z};
    if (IsInside(triangle, seenEnd)) {
        test->contactPoint = Moved(time, *test->bodies[1].velocity, *end);
        return;
    }
    const Triangle& other = test->triangles[1];
    const Point3 moved = Moved(time, *test->bodies[0].velocity, corner);
    for (int side = 0; side < 2; ++side) {
        float part;
        if (MeetsPlane(other.otherEdges[side], Dot(seenBegin, other.normal), &part)) {
            const Point3& edge = triangle.edges[side];
            test->contactPoint = {moved.x + part * edge.x, moved.y + part * edge.y, moved.z + part * edge.z};
            return;
        }
    }
    test->contactPoint = moved;
}
