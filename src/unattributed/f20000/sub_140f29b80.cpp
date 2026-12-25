// name: TriangleSweep::TestEdges01  // src: GUESS (confidence: high) (axis 8 of sub_140f274e0: first edge x second edge)
// Tests the axis at right angles to the first triangle's first edge and the second one's second.
#include "ni_triangle_sweep.h"

using namespace trisweep;

extern "C" bool sub_140f29b80(Test* test) {
    MakeEdgeAxis(test, 0, 1);
    const float distance = test->edgeDistance[0][1];
    return TestAxis(test, 8, Sort(0.0f, 0.0f, -test->triangles[0].otherEdges[1]), Sort(distance, distance - test->triangles[1].otherEdges[0], distance),
                    test->edgeSpeed[0][1]);
}
