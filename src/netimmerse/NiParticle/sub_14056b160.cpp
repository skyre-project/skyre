// name: SphereSphere_Support  // src: GUESS (confidence: medium) (the point of sphere - sphere farthest along a direction; sub_14056e160 feeds it to its GJK simplex)
// sub_14056b160: GJK support point of two spheres: the first sphere's point farthest along the direction minus the second
// sphere's point farthest against it.
#include "ni_collision_shapes.h"

using namespace ni_math;
using ni_collision::GjkSphere;

namespace {
__forceinline Point3 FarthestPoint(const GjkSphere& sphere, const Point3& direction) { return sphere.center + Unitized(direction) * sphere.radius; }
}

extern "C" Point3* sub_14056b160(Point3* out /* src: GUESS (high) */, const GjkSphere* sphereA /* src: GUESS (high) */,
                                 const GjkSphere* sphereB /* src: GUESS (high) */, const Point3* direction /* src: GUESS (high) */) {
    *out = FarthestPoint(*sphereA, *direction) - FarthestPoint(*sphereB, -*direction);
    return out;
}
