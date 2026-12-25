// ni_air_field.h -- the plain wind of NiPSysAirFieldModifier: no spread, no attenuation, nothing taken over from the field
// object's velocity. Shared by its versions with and without a maximum distance.
#pragma once
#include "ni_field_modifier.h"
#include "types/NiPSysAirFieldModifier.h"

namespace ni_particles {

// the wind's velocity in the space of the particle system; keeps the field object's position and the time for a later update
static __forceinline ni_math::Point3 PlainWind(NiPSysAirFieldModifier& modifier, const clib::NiTransform& fieldToSystem, float time)
{
    using namespace ni_math;
    (Point3&)modifier.lastFieldPositionX = fieldToSystem.translate;
    modifier.lastUpdateTime = time;
    const Point3& ownDirection = (const Point3&)modifier.unitDirectionX;
    const Point3 direction = modifier.inheritRotation ? Rotate(fieldToSystem.rotate, ownDirection) : ownDirection;
    return direction * modifier.magnitude;
}

// a particle that already moves with the wind at its speed or faster is left alone
static __forceinline void Blow(ParticleInfo& particle, const ni_math::Point3& wind, float strength)
{
    using namespace ni_math;
    if (Dot(particle.velocity - wind, wind) < 0.0f)
        particle.velocity = wind * strength + particle.velocity;
}

}  // namespace ni_particles
