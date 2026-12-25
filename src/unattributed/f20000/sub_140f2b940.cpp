// name: TriangleSweep::TestFirstInner1  // src: GUESS (confidence: high) (axis 1000 of sub_140f274e0, for parallel triangles: first normal x its second edge)
// Tests the axis inside the plane at right angles to the first triangle's second edge.
#include "ni_triangle_sweep.h"

using namespace trisweep;

extern "C" bool sub_140f2b940(Test* test) {
    MakeInnerAxis(test, 0, 1);
    const Triangle& self = test->triangles[0];
    const float distance = self.innerDistance[1];
    const Interval first = {{-self.normalSquared, 0.0f, 0.0f}, {1, 0, 2}};
    return TestAxis(test, 0x1000, first, Sort(distance, self.innerOtherEdges[1][0] + distance, distance + self.innerOtherEdges[1][1]), self.innerSpeed[1]);
}
