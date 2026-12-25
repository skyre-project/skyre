// name: TriangleSweep::TestFirstInner0  // src: GUESS (confidence: high) (axis 800 of sub_140f274e0, for parallel triangles: first normal x its first edge)
// Tests the axis inside the plane at right angles to the first triangle's first edge.
#include "ni_triangle_sweep.h"

using namespace trisweep;

extern "C" bool sub_140f2b590(Test* test) {
    Triangle& self = test->triangles[0];
    self.normalSquared = SquaredLength(self.normal);
    MakeInnerAxis(test, 0, 0);
    const float distance = self.innerDistance[0];
    const Interval first = {{0.0f, 0.0f, self.normalSquared}, {0, 1, 2}};
    return TestAxis(test, 0x800, first, Sort(distance, self.innerOtherEdges[0][0] + distance, distance + self.innerOtherEdges[0][1]), self.innerSpeed[0]);
}
