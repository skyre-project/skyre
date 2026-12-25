// name: NiSphereTriIntersector::ComputeContactInformation  // src: FO4_PDB (?ComputeContactInformation@NiSphereTriIntersector@@EEAAXAEBVNiPoint3@@0@Z; vtable slot 4)
// sub_140f49f90: where a moving sphere touches a triangle: the contact point from the two edge parameters, the contact
// normal against the triangle's, and the point moved along with the triangle to the time of contact.
#include "ni_collision_shapes.h"

using namespace ni_math;
using namespace ni_collision;

extern "C" Point3* NiTrigon_GetNormal(const Trigon* tri, Point3* normal);  // 140f46480

extern "C" void sub_140f49f90(TriIntersector<SphereVolume>* self /* src: GUESS (high) */, const Point3* /* velocity of the sphere, not used */,
                              const Point3* triVelocity /* src: GUESS (high) */) {
    self->contactPoint = self->tri.origin + self->tri.edge0 * self->parameter0 + self->tri.edge1 * self->parameter1;

    Point3 normal;  // src: GUESS (high)
    self->contactNormal = -*NiTrigon_GetNormal(&self->tri, &normal);

    if (self->intersectionType == kIntersection_AtContactTime)
        self->contactPoint = *triVelocity * self->contactTime + self->contactPoint;
}
