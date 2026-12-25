// ni_collision_contact.h -- shared by the ComputeContactInformation methods of the pairs whose cores are points and segments.
#pragma once
#include "ni_collision_shapes.h"

extern "C" ni_math::Point3 DAT_1420ced68;                      // NiPoint3::UNIT_Z
extern "C" void NiPoint3_Unitize(ni_math::Point3* v);  // 1402b6540: NiPoint3::Unitize
extern "C" ni_math::Point3* NiSegment_GetPoint(const ni_collision::Segment* segment, ni_math::Point3* out, float t);  // 140f4e950: the point origin + direction * t

namespace ni_collision {

// The contact of a capsule with a round shape, from the closest points of their two cores. At the time of contact the
// point lies on the capsule's skin, on the line between the cores; for shapes that overlap from the start it is half way
// between the cores, and the normal is the z axis when the cores touch.
static __forceinline void SetContactBetweenCores(Intersector& self, Point3 core0, Point3 core1, const Point3& velocity0, const Point3& velocity1,
                                                 const CapsuleVolume* const& capsule0)
{
    using namespace ni_math;
    if (self.intersectionType == kIntersection_AtContactTime) {
        core0 = velocity0 * self.contactTime + core0;
        core1 = velocity1 * self.contactTime + core1;
        self.contactNormal = core1 - core0;
        NiPoint3_Unitize(&self.contactNormal);
        self.contactPoint = self.contactNormal * capsule0->radius + core0;
        return;
    }

    self.contactPoint = (core0 + core1) * 0.5f;
    if (core0 == core1) {
        self.contactNormal = DAT_1420ced68;
    } else {
        self.contactNormal = core1 - core0;
        NiPoint3_Unitize(&self.contactNormal);
    }
}

}  // namespace ni_collision
