// name: TestSecondNormal  // src: GUESS (confidence: high) (sub_140f26950 calls it after the first normal)
// Two moving triangles along the normal of the second one: false if they never come together there.
#include "ni_triangle_test.h"

using namespace tritest;

extern "C" bool sub_140f27c90(Test* test) {
    MakeNormal(test, 1);
    const Triangle& second = test->triangles[1];
    return Meet(test, Edges(second.otherEdges), {second.distance, second.distance}, second.speed);
}
