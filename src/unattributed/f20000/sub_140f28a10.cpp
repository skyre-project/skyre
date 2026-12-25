// name: TestSecondInnerAxis1  // src: GUESS (confidence: high) (sub_140f26950 calls it for parallel triangles)
// Two moving triangles in one plane, at right angles to the second one's other edge: false if they never come together there.
#include "ni_triangle_test.h"

using namespace tritest;

extern "C" bool sub_140f28a10(Test* test) {
    MakeInnerAxis(test, 1, 1);
    const Triangle& second = test->triangles[1];
    const float distance = second.innerDistance[1];
    return Meet(test, Edges(second.innerOtherEdges[1]), {distance - second.normalSquared, distance}, second.innerSpeed[1]);
}
