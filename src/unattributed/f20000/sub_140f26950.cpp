// name: TestTriangleCollision  // src: GUESS (confidence: high) (the yes or no variant of sub_140f274e0; sub_140f24aa0 calls it for pairs of triangles)
// Tells whether two moving triangles touch before a time, by looking for an axis on which they stay apart.
#include "ni_triangle_test.h"
#include "global_names.h"  // global names

using namespace tritest;

extern "C" const float DAT_1420cf200;  // 0.00001: below it triangles count as parallel
extern "C" const Point3 DAT_14331c458;  // NiPoint3::ZERO

extern "C" bool TestFirstNormal(Test* test);  // 140f27a80: along the first normal
extern "C" bool TestSecondNormal(Test* test);  // 140f27c90: along the second normal
extern "C" bool TestSecondInnerAxis0(Test* test);  // 140f287d0: for parallel triangles, across the second one's edges
extern "C" bool TestSecondInnerAxis1(Test* test);  // 140f28a10
extern "C" bool TestFirstInnerAxis0(Test* test);  // 140f28d00: and across the first one's
extern "C" bool TestFirstInnerAxis1(Test* test);  // 140f28f50

namespace {
// The axis across an edge of each triangle. What the triangles are along it follows from their edges along both normals.
__forceinline bool TestEdges(Test* test, int edge, int otherEdge) {
    if (edge < 2 && otherEdge < 2) {
        MakeEdgeAxis(test, edge, otherEdge);
    } else {
        // A third edge is the second less the first.
        float(&distance)[3][3] = test->edgeDistance;
        float(&speed)[3][3] = test->edgeSpeed;
        if (edge < 2) {
            distance[edge][2] = distance[edge][1] - distance[edge][0];
            speed[edge][2] = speed[edge][1] - speed[edge][0];
        } else if (otherEdge < 2) {
            distance[2][otherEdge] = distance[1][otherEdge] - distance[0][otherEdge];
            speed[2][otherEdge] = speed[1][otherEdge] - speed[0][otherEdge];
        } else {
            distance[2][2] = distance[2][1] - distance[2][0];
            speed[2][2] = speed[2][1] - speed[2][0];
        }
    }
    const float width = edge == 0 ? -test->triangles[0].otherEdges[otherEdge] : test->triangles[0].otherEdges[otherEdge];
    const float otherWidth = test->triangles[1].otherEdges[edge];
    const float distance = test->edgeDistance[edge][otherEdge];
    // Retail adds the width to the wrong distance for one of the nine axes.
    const float otherEnd = otherEdge == 0 ? otherWidth + (edge == 1 ? test->edgeDistance[0][0] : distance) : distance - otherWidth;
    return Meet(test, Between(0.0f, width), Between(distance, otherEnd), test->edgeSpeed[edge][otherEdge]);
}

__forceinline bool TestAcross(Test* test) {
    Triangle& first = test->triangles[0];
    Triangle& second = test->triangles[1];
    if (!TestEdges(test, 0, 0) || !TestEdges(test, 0, 1))
        return false;
    first.otherEdges[2] = first.otherEdges[1] - first.otherEdges[0];
    if (!TestEdges(test, 0, 2) || !TestEdges(test, 1, 0) || !TestEdges(test, 1, 1) || !TestEdges(test, 1, 2))
        return false;
    second.otherEdges[2] = second.otherEdges[1] - second.otherEdges[0];
    return TestEdges(test, 2, 0) && TestEdges(test, 2, 1) && TestEdges(test, 2, 2);
}

// The third inner axis, from the first two.
__forceinline void MakeThirdInnerAxis(Triangle& self) {
    for (int i = 0; i < 2; ++i) self.innerOtherEdges[2][i] = self.innerOtherEdges[1][i] - self.innerOtherEdges[0][i];
    self.innerDistance[2] = self.innerDistance[1] - self.innerDistance[0];
    self.innerSpeed[2] = self.innerSpeed[1] - self.innerSpeed[0];
}

__forceinline bool TestParallel(Test* test) {
    Triangle& first = test->triangles[0];
    Triangle& second = test->triangles[1];
    const float speed = first.speed;
    if ((speed < 0.0f ? -speed : speed) > g_TriangleSweep_FindFaceContact_float) {
        // They only meet at the time when both lie in one plane: go there and stay.
        const float time = -(first.distance / speed);
        test->offset = {test->velocity.x * time + test->offset.x, test->velocity.y * time + test->offset.y, test->velocity.z * time + test->offset.z};
        test->velocity = NiPoint3_ZERO;
    }
    if (!TestSecondInnerAxis0(test) || !TestSecondInnerAxis1(test))
        return false;
    MakeThirdInnerAxis(second);
    float distance = second.innerDistance[2];
    if (!Meet(test, Edges(second.innerOtherEdges[2]), {distance - second.normalSquared, distance}, second.innerSpeed[2]))
        return false;
    if (!TestFirstInnerAxis0(test) || !TestFirstInnerAxis1(test))
        return false;
    MakeThirdInnerAxis(first);
    return Meet(test, {-first.normalSquared, 0.0f}, Edges(first.innerOtherEdges[2], first.innerDistance[2]), first.innerSpeed[2]);
}
}

extern "C" bool sub_140f26950(Test* test, float endTime) {
    test->endTime = endTime;
    if (!TestFirstNormal(test) || !TestSecondNormal(test))
        return false;
    test->normalsCross = Cross(test->triangles[0].normal, test->triangles[1].normal);
    test->normalsCrossSquared = SquaredLength(test->normalsCross);
    return test->normalsCrossSquared > g_TriangleSweep_FindFaceContact_float ? TestAcross(test) : TestParallel(test);
}
