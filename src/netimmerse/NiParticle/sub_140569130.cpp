// name: GetSphereSupportPoint  // src: GUESS (confidence: high) (centre + radius * unit direction)
// The point of a sphere that lies farthest in a direction.
#include "ni_math.h"

using namespace ni_math;

namespace {
struct Sphere {  // src: SHAPE
    float unk00;
    Point3 center;                      // 04
    float radius;                       // 10
};
}

extern "C" Point3* sub_140569130(Point3* result, const Sphere* sphere, const Point3* direction /* src: GUESS (high) */) {
    const Point3 offset = Unitized(*direction) * sphere->radius;
    *result = {offset.x + sphere->center.x, offset.y + sphere->center.y, offset.z + sphere->center.z};
    return result;
}
