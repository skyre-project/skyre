// name: NiCapsuleTriIntersector::ComputeContactInformation  // src: FO4_PDB (?ComputeContactInformation@NiCapsuleTriIntersector@@EEAAXAEBVNiPoint3@@0@Z; vtable slot 4)
// sub_140f469b0: where a moving capsule touches a triangle: the contact point from the two edge parameters, the contact
// normal against the triangle's, and the point moved along with the triangle to the time of contact.
#include "ni_collision_shapes.h"

using namespace ni_math;
using namespace ni_collision;

extern "C" Point3* NiTrigon_GetNormal(const Trigon* tri, Point3* normal);  // 140f46480

extern "C" void sub_140f469b0(TriIntersector<CapsuleVolume>* self /* src: GUESS (high) */, const Point3* /* velocity of the capsule, not used */,
                              const Point3* triVelocity /* src: GUESS (high) */) {
    self->contactPoint = self->tri.edge0 * self->parameter0 + self->tri.edge1 * self->parameter1 + self->tri.origin;

    Point3 normal;  // src: GUESS (high)
    self->contactNormal = -*NiTrigon_GetNormal(&self->tri, &normal);

    if (self->intersectionType == kIntersection_AtContactTime)
        self->contactPoint = *triVelocity * self->contactTime + self->contactPoint;
}
