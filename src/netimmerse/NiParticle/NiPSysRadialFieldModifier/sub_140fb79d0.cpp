// name: NiPSysRadialFieldModifier::Update  // src: LE_MAP (matched by vtable slot 0x25 of NiPSysRadialFieldModifier)
// sub_140fb79d0: pushes every particle away from the field object (or pulls it there, with a negative magnitude). The push
// gets weaker with the distance when the field has an attenuation, and ends at the maximum distance when it has one.
#include "ni_field_modifier.h"
#include "types/NiPSysRadialFieldModifier.h"

extern "C" void NiTransform_Invert_f5510(const clib::NiTransform* self, clib::NiTransform* inverse);  // 1407f5510
extern "C" clib::NiTransform* NiTransform_times(const clib::NiTransform* self, clib::NiTransform* result, const clib::NiTransform* other);  // 1403059a0

namespace {
using namespace ni_math;
using namespace ni_particles;

__forceinline void UpdateConstantField(const NiPSysRadialFieldModifier& modifier, float time, NiPSysData& data, const Point3* position) {
    const clib::NiTransform fieldToSystem = FieldToSystem(modifier);
    const float magnitude = modifier.magnitude;
    for (unsigned short i = 0; i < data.active; ++i) {
        ParticleInfo& particle = ((ParticleInfo*)data.particleInfo)[i];
        const float timeStep = TimeStep(particle, time);
        if (timeStep == 0.0f)
            continue;  // retail does not step over the position here, so the next particles get the one before theirs
        particle.velocity = particle.velocity + (*position++ - fieldToSystem.translate) * (timeStep * magnitude);
    }
}
}

extern "C" bool sub_140fb79d0(NiPSysRadialFieldModifier* self /* src: GUESS (high) */, float time /* src: GUESS (high) */, NiPSysData* data /* src: GUESS (high) */,
                              const ni_math::Point3* positions /* src: GUESS (high) */, void* /* not used */, void* /* not used */) {
    if (self->magnitude == 0.0f || data->active == 0 || !self->fieldObj)
        return true;
    if (!self->useMaxDistance && (self->attenuation == 0.0f || self->radialType == 0.0f)) {
        UpdateConstantField(*self, time, *data, positions);
        return true;
    }

    const clib::NiTransform fieldToSystem = FieldToSystem(*self);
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

        float strength = timeStep * self->magnitude;  // src: GUESS (high)
        if (self->attenuation != 0.0f && distanceSquared != 0.0f)
            strength /= Max(powf(distanceSquared, exponent) * self->radialType, 1.0f);
        particle.velocity = particle.velocity + offset * strength;
    }
    return true;
}
