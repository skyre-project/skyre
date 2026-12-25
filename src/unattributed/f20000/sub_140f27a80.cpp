// name: TestFirstNormal  // src: GUESS (confidence: high) (sub_140f26950 begins with it; the axis of sub_140f29260)
// Two moving triangles along the normal of the first one: false if they never come together there.
#include "ni_triangle_test.h"

using namespace tritest;

extern "C" bool sub_140f27a80(Test* test) {
    MakeNormal(test, 0);
    const Triangle& first = test->triangles[0];
    return Meet(test, {0.0f, 0.0f}, Edges(first.otherEdges, first.distance), first.speed);
}
