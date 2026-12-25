// name: TriangleSweep::TestSecondNormal  // src: GUESS (confidence: high) (axis 2 of sub_140f274e0: the second triangle's normal)
// Tests the second triangle's normal; the second triangle has no depth on it.
#include "ni_triangle_sweep.h"

using namespace trisweep;

extern "C" bool sub_140f295d0(Test* test) {
    Triangle& self = test->triangles[1];
    const Triangle& other = test->triangles[0];
    self.normal = Cross(self.edges[0], self.edges[1]);
    self.otherEdges[0] = Dot(self.normal, other.edges[0]);
    self.otherEdges[1] = Dot(self.normal, other.edges[1]);
    self.distance = Dot(self.normal, test->offset);
    self.speed = Dot(self.normal, test->velocity);
    const Interval flat = {{self.distance, self.distance, self.distance}, {0, 1, 2}};
    return TestAxis(test, 2, Sort(0.0f, self.otherEdges[0], self.otherEdges[1]), flat, self.speed);
}
