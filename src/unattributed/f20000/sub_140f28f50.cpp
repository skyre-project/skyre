// name: TestFirstInnerAxis1  // src: GUESS (confidence: high) (sub_140f26950 calls it for parallel triangles)
// Two moving triangles in one plane, at right angles to the first one's other edge: false if they never come together there.
#include "ni_triangle_test.h"

using namespace tritest;

extern "C" bool sub_140f28f50(Test* test) {
    MakeInnerAxis(test, 0, 1);
    const Triangle& first = test->triangles[0];
    return Meet(test, {-first.normalSquared, 0.0f}, Edges(first.innerOtherEdges[1], first.innerDistance[1]), first.innerSpeed[1]);
}
