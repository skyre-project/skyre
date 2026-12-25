// name: TriangleSweep::FindEdgeContact  // src: GUESS (confidence: high) (the point where two edges meet at the time of contact; sub_140f2d620 calls it for the axes made of two edges)
// Where an edge of each triangle touch: their crossing, or an end of the part they share if they are parallel.
#include <math.h>
#include "ni_triangle_sweep.h"
#include "global_names.h"  // global names

using namespace trisweep;

namespace {
__forceinline Point3 MovedPoint(float time, const Point3& velocity, const Point3& point) {
    return {time * velocity.x + point.x, time * velocity.y + point.y, time * velocity.z + point.z};
}
__forceinline Point3 Difference(const Point3& a, const Point3& b) { return {a.x - b.x, a.y - b.y, a.z - b.z}; }
}

extern "C" const float DAT_1420cf200;  // 1e-05

extern "C" void sub_140f2bf40(Test* test, const Point3* begin, const Point3* end, const Point3* otherBegin, const Point3* otherEnd) {
    const float time = test->contactTime;
    const Point3 edge = Difference(*end, *begin);
    const Point3 toOther = Difference(MovedPoint(time, test->velocity, *otherBegin), *begin);
    const Point3& firstVelocity = *test->bodies[0].velocity;
    const Point3& secondVelocity = *test->bodies[1].velocity;
    const Point3& normal = test->triangles[1].normal;
    const float slope = Dot(normal, edge);
    if (fabsf(slope) > g_TriangleSweep_FindFaceContact_float) {
        const float part = Dot(normal, toOther) / slope;
        const Point3 moved = MovedPoint(time, firstVelocity, *begin);
        test->contactPoint = {moved.x + part * edge.x, moved.y + part * edge.y, moved.z + part * edge.z};
        return;
    }
    const float otherBeginOnEdge = Dot(toOther, edge);
    const float otherEndOnEdge = Dot(Difference(MovedPoint(time, test->velocity, *otherEnd), *end), edge);
    const bool isEndNearer = otherBeginOnEdge > otherEndOnEdge;
    if ((isEndNearer ? otherEndOnEdge : otherBeginOnEdge) >= 0.0f)
        test->contactPoint = MovedPoint(time, secondVelocity, isEndNearer ? *otherEnd : *otherBegin);
    else
        test->contactPoint = MovedPoint(time, firstVelocity, *begin);
}
