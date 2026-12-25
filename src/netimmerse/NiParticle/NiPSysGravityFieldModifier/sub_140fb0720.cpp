// name: NiPSysGravityFieldModifier::Update  // src: LE_MAP (matched by vtable slot 0x25 of NiPSysGravityFieldModifier)
// sub_140fb0720: pulls every particle in the direction of a gravity field. The pull gets weaker with the distance when the
// field has an attenuation, and ends at the maximum distance when it has one.
#include "ni_field_modifier.h"
#include "types/NiPSysGravityFieldModifier.h"
struct NiPSysData;
struct NiPSysGravityFieldModifier;

extern "C" void NiTransform_Invert_f5510(const clib::NiTransform* self, clib::NiTransform* inverse);  // 1407f5510
extern "C" clib::NiTransform* NiTransform_times(const clib::NiTransform* self, clib::NiTransform* result, const clib::NiTransform* other);  // 1403059a0
extern "C" void NiPSysGravityFieldModifier_UpdateNoAttenuationNoDist(NiPSysGravityFieldModifier* self, float time, NiPSysData* data, const void* positions);  // 140fb0c80: the same without attenuation and maximum distance

extern "C" bool sub_140fb0720(NiPSysGravityFieldModifier* self /* src: GUESS (high) */, float time /* src: GUESS (high) */, NiPSysData* data /* src: GUESS (high) */,
                              const ni_math::Point3* positions /* src: GUESS (high) */, void* /* not used */, void* /* not used */) {
    using namespace ni_math;
    using namespace ni_particles;
    if (self->magnitude == 0.0f || data->active == 0 || !self->fieldObj)
        return true;
    if (!self->useMaxDistance && self->attenuation == 0.0f) {
        NiPSysGravityFieldModifier_UpdateNoAttenuationNoDist(self, time, data, positions);
        return true;
    }

    const clib::NiTransform fieldToSystem = FieldToSystem(*self);
    const Point3 direction = Rotate(fieldToSystem.rotate, (const Point3&)self->unitDirectionX);
    const float exponent = self->attenuation * 0.5f;  // of the squared distance  // src: GUESS (high)
    for (unsigned short i = 0; i < data->active; ++i) {
        ParticleInfo& particle = ((ParticleInfo*)data->particleInfo)[i];
        const float timeStep = TimeStep(particle, time);
        if (timeStep == 0.0f)
            continue;
        const Point3 offset = positions[i] - fieldToSystem.translate;
        const float distanceSquared = Dot(offset, offset);
        if (self->useMaxDistance && distanceSquared > self->maxDistanceSqr)
            continue;

        float speed = timeStep * self->magnitude;  // src: GUESS (high)
        if (self->attenuation != 0.0f && distanceSquared != 0.0f)
            speed /= Max(powf(distanceSquared, exponent), 1.0f);
        particle.velocity = particle.velocity + direction * speed;
    }
    return true;
}
