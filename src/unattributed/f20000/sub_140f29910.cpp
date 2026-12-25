// name: TriangleSweep::TestEdges00  // src: GUESS (confidence: high) (axis 4 of sub_140f274e0: first edge x first edge)
// Tests the axis at right angles to the first edge of both triangles.
#include "ni_triangle_sweep.h"

using namespace trisweep;

extern "C" bool sub_140f29910(Test* test) {
    MakeEdgeAxis(test, 0, 0);
    const float distance = test->edgeDistance[0][0];
    return TestAxis(test, 4, Sort(0.0f, 0.0f, -test->triangles[0].otherEdges[0]), Sort(distance, distance, distance + test->triangles[1].otherEdges[0]),
                    test->edgeSpeed[0][0]);
}
