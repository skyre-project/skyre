// name: TestFirstInnerAxis0  // src: GUESS (confidence: high) (sub_140f26950 calls it for parallel triangles)
// Two moving triangles in one plane, at right angles to the first one's first edge: false if they never come together there.
#include "ni_triangle_test.h"

using namespace tritest;

extern "C" bool sub_140f28d00(Test* test) {
    Triangle& first = test->triangles[0];
    first.normalSquared = SquaredLength(first.normal);
    MakeInnerAxis(test, 0, 0);
    return Meet(test, {0.0f, first.normalSquared}, Edges(first.innerOtherEdges[0], first.innerDistance[0]), first.innerSpeed[0]);
}
