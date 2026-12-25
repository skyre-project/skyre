// name: TriangleSweep::TestFirstNormal  // src: GUESS (confidence: high) (axis 1 of sub_140f274e0: the first triangle's normal)
// Tests the first triangle's normal; the first triangle has no depth on it.
#include "ni_triangle_sweep.h"

using namespace trisweep;

extern "C" bool sub_140f29260(Test* test) {
    Triangle& self = test->triangles[0];
    const Triangle& other = test->triangles[1];
    self.normal = Cross(self.edges[0], self.edges[1]);
    self.otherEdges[0] = Dot(self.normal, other.edges[0]);
    self.otherEdges[1] = Dot(self.normal, other.edges[1]);
    self.distance = Dot(self.normal, test->offset);
    self.speed = Dot(self.normal, test->velocity);
    const Interval flat = {{0.0f, 0.0f, 0.0f}, {0, 1, 2}};
    return TestAxis(test, 1, flat, Sort(self.distance, self.otherEdges[0] + self.distance, self.distance + self.otherEdges[1]), self.speed,
                    [&](float from, float) { return -1.0f / self.speed * from; });
}
