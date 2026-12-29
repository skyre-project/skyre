// name: CapsuleSphere_Support  // src: GUESS (confidence: medium) (the point of capsule - sphere farthest along a direction; sub_14056ddf0 feeds it to its GJK simplex)
// sub_14056afd0: GJK support point of a capsule against a sphere: the capsule's point farthest along the direction minus
// the sphere's point farthest against it.
#include "ni_collision_shapes.h"

using namespace ni_math;
using ni_collision::GjkSphere;

// Opaque_14056afd0_capsule: the capsule shape, only passed on; src: SHAPE (opaque placeholder)
struct Opaque_14056afd0_capsule;

extern "C" void CombatUtilities_GetConeSupportPoint(Point3* out, const Opaque_14056afd0_capsule* capsule, const Point3* direction);  // 140569300

extern "C" Point3* sub_14056afd0(Point3* out /* src: GUESS (high) */, const Opaque_14056afd0_capsule* capsule /* src: GUESS (high) */,
                                 const GjkSphere* sphere /* src: GUESS (high) */, const Point3* direction /* src: GUESS (high) */) {
    Point3 onCapsule;  // src: GUESS (high)
    CombatUtilities_GetConeSupportPoint(&onCapsule, capsule, direction);
    const Point3 onSphere = Unitized(-*direction) * sphere->radius + sphere->center;  // src: GUESS (high)
    *out = onCapsule - onSphere;
    return out;
}
