// name: NiPSysAirFieldModifier::Update  // src: LE_MAP (matched by vtable slot 0x25 of NiPSysAirFieldModifier)
// sub_140fa5010: blows the particles with a wind: its own direction and speed, plus a part of the velocity of the field
// object. With a spread it only reaches particles in a cone, and blows them away from the field object. Particles that are
// already faster than the wind are left alone.
#include <float.h>
#include "ni_field_modifier.h"
#include "types/NiPSysAirFieldModifier.h"
#include "global_names.h"  // global names
struct NiPSysAirFieldModifier;
struct NiPSysData;
struct NiPoint3;

extern "C" void NiTransform_Invert_f5510(const clib::NiTransform* self, clib::NiTransform* inverse);  // 1407f5510
extern "C" clib::NiTransform* NiTransform_times(const clib::NiTransform* self, clib::NiTransform* result, const clib::NiTransform* other);  // 1403059a0
extern "C" void NiPoint3_Unitize(NiPoint3* self);  // 1402b6540: NiPoint3::Unitize
extern "C" void NiPSysAirFieldModifier_UpdateNoAttenuationNoInheritNoSpread(NiPSysAirFieldModifier* self, float time, NiPSysData* data, const void* positions);  // 140fa5890: the plain wind, with a maximum distance
extern "C" void NiPSysAirFieldModifier_UpdatePlainWind(NiPSysAirFieldModifier* self, float time, NiPSysData* data, const void* positions);  // 140fa5bb0: the plain wind
extern "C" ni_math::Point3 DAT_14331c458;  // NiPoint3::ZERO
extern "C" ni_math::Point3 DAT_1420cf488;  // marks that there is no last position of the field object
extern "C" float DAT_14331cef0[512];  // the cosine of an angle, 512 steps for the full circle

namespace {
using namespace ni_math;
using namespace ni_particles;

// the part of the field object's own velocity that the wind takes over; keeps the position and time for the next update
__forceinline Point3 InheritedVelocity(NiPSysAirFieldModifier& modifier, const Point3& fieldPosition, float time) {
    Point3& lastPosition = (Point3&)modifier.lastFieldPositionX;
    Point3 velocity = NiPoint3_ZERO;
    if (!(lastPosition == NiPSysAirFieldModifier_m_ckUninitializePosition) && modifier.lastUpdateTime != FLT_MAX && modifier.lastUpdateTime != time)
        velocity = (fieldPosition - lastPosition) * (modifier.inheritVelocity / (time - modifier.lastUpdateTime));
    lastPosition = fieldPosition;
    modifier.lastUpdateTime = time;
    return velocity;
}
}

extern "C" bool sub_140fa5010(NiPSysAirFieldModifier* self /* src: GUESS (high) */, float time /* src: GUESS (high) */, NiPSysData* data /* src: GUESS (high) */,
                              const ni_math::Point3* positions /* src: GUESS (high) */, void* /* not used */, void* /* not used */) {
    if (data->active == 0 || !self->fieldObj)
        return true;
    if (self->attenuation == 0.0f && self->inheritVelocity == 0.0f && !self->enableSpread) {
        if (self->useMaxDistance)
            NiPSysAirFieldModifier_UpdateNoAttenuationNoInheritNoSpread(self, time, data, positions);
        else
            NiPSysAirFieldModifier_UpdatePlainWind(self, time, data, positions);
        return true;
    }

    const clib::NiTransform fieldToSystem = FieldToSystem(*self);
    const Point3& ownDirection = (const Point3&)self->unitDirectionX;  // src: GUESS (high)
    const Point3 direction = self->inheritRotation ? Rotate(fieldToSystem.rotate, ownDirection) : ownDirection;
    const Point3 inherited = InheritedVelocity(*self, fieldToSystem.translate, time);
    const Point3 wind = direction * self->magnitude + inherited;  // src: GUESS (high)
    const float windSquared = Dot(wind, wind);  // src: GUESS (high)
    if (windSquared == 0.0f)
        return true;

    float windSpeed = Sqrt(windSquared);  // src: GUESS (high)
    Point3 windDirection = {0.0f, 0.0f, 0.0f};  // src: GUESS (high)
    if (windSpeed > 1e-6f)
        windDirection = wind * (1.0f / windSpeed);
    else
        windSpeed = 0.0f;
    // the spread goes from 0 to 1, for a cone of up to 90 degrees
    const float minCosine = self->enableSpread ? g_UpdateBranchAnimations_Impl_data[(int)(self->spread * 128.0f) & 511] : 0.0f;  // src: GUESS (high)

    for (unsigned short i = 0; i < data->active; ++i) {
        ParticleInfo& particle = ((ParticleInfo*)data->particleInfo)[i];
        float timeStep = TimeStep(particle, time);
        if (timeStep == 0.0f)
            continue;
        Point3 offset = positions[i] - fieldToSystem.translate;
        const float distanceSquared = Dot(offset, offset);
        if (self->useMaxDistance && distanceSquared > self->maxDistanceSqr)
            continue;

        Point3 air = wind;  // the wind at this particle  // src: GUESS (high)
        if (self->enableSpread) {
            NiPoint3_Unitize((NiPoint3*)&offset);
            if (!(Dot(offset, windDirection) >= minCosine))
                continue;
            air = offset * windSpeed;
        }
        if (Dot(particle.velocity - air, air) >= 0.0f)
            continue;
        if (self->useMaxDistance && self->attenuation != 0.0f)
            timeStep = powf(1.0f - Sqrt(distanceSquared) * (1.0f / self->maxDistance), self->attenuation) * timeStep;
        particle.velocity = air * (timeStep * self->airFriction) + particle.velocity;
    }
    return true;
}
