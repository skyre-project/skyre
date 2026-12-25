// name: TriangleSweep::TestSecondInner1  // src: GUESS (confidence: high) (axis 8000 of sub_140f274e0, for parallel triangles: second normal x its second edge)
// Tests the axis inside the plane at right angles to the second triangle's second edge.
#include "ni_triangle_sweep.h"

using namespace trisweep;

extern "C" bool sub_140f2b000(Test* test) {
    MakeInnerAxis(test, 1, 1);
    const Triangle& self = test->triangles[1];
    const float distance = self.innerDistance[1];
    const Interval second = {{distance - self.normalSquared, distance, distance}, {1, 0, 2}};
    return TestAxis(test, 0x8000, Sort(0.0f, self.innerOtherEdges[1][0], self.innerOtherEdges[1][1]), second, self.innerSpeed[1]);
}
