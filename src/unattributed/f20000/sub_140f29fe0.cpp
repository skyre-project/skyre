// name: TriangleSweep::TestEdges10  // src: GUESS (confidence: high) (axis 20 of sub_140f274e0: second edge x first edge)
// Tests the axis at right angles to the first triangle's second edge and the second one's first.
#include "ni_triangle_sweep.h"

using namespace trisweep;

extern "C" bool sub_140f29fe0(Test* test) {
    MakeEdgeAxis(test, 1, 0);
    const float distance = test->edgeDistance[1][0];
    return TestAxis(test, 0x20, Sort(0.0f, test->triangles[0].otherEdges[0], 0.0f), Sort(distance, distance, distance + test->triangles[1].otherEdges[1]),
                    test->edgeSpeed[1][0]);
}
