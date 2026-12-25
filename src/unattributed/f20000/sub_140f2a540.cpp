// name: TriangleSweep::TestEdges12  // src: GUESS (confidence: high) (axis 80 of sub_140f274e0: second edge x third edge, which is the second less the first)
// Tests the axis at right angles to the first triangle's second edge and the second one's third.
#include "ni_triangle_sweep.h"

using namespace trisweep;

extern "C" bool sub_140f2a540(Test* test) {
    test->edgeDistance[1][2] = test->edgeDistance[1][1] - test->edgeDistance[1][0];
    test->edgeSpeed[1][2] = test->edgeSpeed[1][1] - test->edgeSpeed[1][0];
    const float distance = test->edgeDistance[1][2];
    const float other = distance - test->triangles[1].otherEdges[1];
    return TestAxis(test, 0x80, Sort(0.0f, test->triangles[0].otherEdges[2], 0.0f), Sort(distance, other, other), test->edgeSpeed[1][2]);
}
