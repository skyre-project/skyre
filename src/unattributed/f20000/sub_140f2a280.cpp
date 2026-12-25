// name: TriangleSweep::TestEdges11  // src: GUESS (confidence: high) (axis 40 of sub_140f274e0: second edge x second edge)
// Tests the axis at right angles to the second edge of both triangles.
#include "ni_triangle_sweep.h"

using namespace trisweep;

extern "C" bool sub_140f2a280(Test* test) {
    MakeEdgeAxis(test, 1, 1);
    const float distance = test->edgeDistance[1][1];
    return TestAxis(test, 0x40, Sort(0.0f, test->triangles[0].otherEdges[1], 0.0f), Sort(distance, distance - test->triangles[1].otherEdges[1], distance),
                    test->edgeSpeed[1][1]);
}
