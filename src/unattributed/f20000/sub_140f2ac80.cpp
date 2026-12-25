// name: TriangleSweep::TestSecondInner0  // src: GUESS (confidence: high) (axis 4000 of sub_140f274e0, for parallel triangles: second normal x its first edge)
// Tests the axis inside the plane at right angles to the second triangle's first edge.
#include "ni_triangle_sweep.h"

using namespace trisweep;

extern "C" bool sub_140f2ac80(Test* test) {
    Triangle& self = test->triangles[1];
    self.normalSquared = SquaredLength(self.normal);
    MakeInnerAxis(test, 1, 0);
    const float distance = self.innerDistance[0];
    const Interval second = {{distance, distance, distance + self.normalSquared}, {0, 1, 2}};
    return TestAxis(test, 0x4000, Sort(0.0f, self.innerOtherEdges[0][0], self.innerOtherEdges[0][1]), second, self.innerSpeed[0]);
}
