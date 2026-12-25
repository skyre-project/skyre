// ni_vortex_field.h -- the direction in which a vortex field pushes, shared by the versions of NiPSysVortexFieldModifier's update.
#pragma once
#include "ni_field_modifier.h"

extern "C" ni_math::Point3 DAT_14331c458;  // NiPoint3::ZERO

namespace ni_particles {

// At right angles to the axis and to the shortest line from the axis to the position; zero on the axis itself.
static __forceinline ni_math::Point3 VortexDirection(const ni_math::Point3& fieldPosition, const ni_math::Point3& axis, const ni_math::Point3& position)
{
    using namespace ni_math;
    const Point3 offset = position - fieldPosition;
    const Point3 fromAxis = offset - axis * Dot(offset, axis);
    if (fromAxis == DAT_14331c458)
        return fromAxis;
    return Unitized(Cross(axis, fromAxis));
}

}  // namespace ni_particles
