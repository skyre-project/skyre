// name: CombatUtils_IsWithinCylinder  // src: GUESS (confidence: medium) (compares Z gap against a clamped height limit, then XY squared distance to radius squared)
// sub_14086a3f0: cylindrical height and XY squared-distance check between two 3D points
#include <math.h>

// body: MUDCRAB (unmapped/support/FreeFunction_86a3f0.cpp)
extern "C" bool sub_14086a3f0(const float* pointA /* src: GUESS (medium) */, const float* pointB /* src: GUESS (medium) */, float minHeight /* src: GUESS (low) */, float radius /* src: GUESS (medium) */) {
    // Height limit is half the radius, but never below minHeight.
    float height = radius * 0.5f > minHeight ? radius * 0.5f : minHeight;  // src: GUESS (medium)
    if (radius <= height) {
        height = height * 0.5f > radius ? height * 0.5f : radius;
    }
    if (fabsf(pointA[2] - pointB[2]) < height) {
        const float dx = pointA[0] - pointB[0];  // src: GUESS (high)
        const float dy = pointA[1] - pointB[1];  // src: GUESS (high)
        return dx * dx + dy * dy < radius * radius;
    }
    return false;
}
