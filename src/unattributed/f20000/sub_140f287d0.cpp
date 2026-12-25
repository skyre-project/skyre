// name: TestSecondInnerAxis0  // src: GUESS (confidence: high) (sub_140f26950 calls it for parallel triangles)
// Two moving triangles in one plane, at right angles to the second one's first edge: false if they never come together there.
#include "ni_triangle_test.h"

using namespace tritest;

extern "C" bool sub_140f287d0(Test* test) {
    Triangle& second = test->triangles[1];
    second.normalSquared = SquaredLength(second.normal);
    MakeInnerAxis(test, 1, 0);
    const float distance = second.innerDistance[0];
    return Meet(test, Edges(second.innerOtherEdges[0]), {distance, distance + second.normalSquared}, second.innerSpeed[0]);
}
