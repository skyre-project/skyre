// name: NiPSysVortexFieldModifier::Update  // src: LE_MAP (matched by vtable slot 0x25 of NiPSysVortexFieldModifier)
// sub_140fbc2a0: turns every particle around the axis of a vortex field; the force gets weaker with the distance and ends
// at the maximum distance when the field has one. A field without attenuation goes to one of two simpler versions.
#include "ni_field_modifier.h"
#include "types/NiPSysVortexFieldModifier.h"
#include "global_names.h"  // global names
struct NiPSysData;
struct NiPSysVortexFieldModifier;
struct NiPoint3;

extern "C" void NiTransform_Invert_f5510(const clib::NiTransform* self, clib::NiTransform* inverse);  // 1407f5510
extern "C" clib::NiTransform* NiTransform_times(const clib::NiTransform* self, clib::NiTransform* result, const clib::NiTransform* other);  // 1403059a0
extern "C" void NiPoint3_Unitize(NiPoint3* self);  // 1402b6540: NiPoint3::Unitize
extern "C" void NiPSysVortexFieldModifier_UpdateConstantForceInRange(NiPSysVortexFieldModifier* self, float time, NiPSysData* data, const void* positions);  // 140fbc7d0: no attenuation, a maximum distance
extern "C" void NiPSysVortexFieldModifier_UpdateConstantForce(NiPSysVortexFieldModifier* self, float time, NiPSysData* data, const void* positions);  // 140fbcb20: no attenuation, no maximum distance
extern "C" void* NiPSysVortexFieldModifier_VortexDirection(NiPSysVortexFieldModifier* self, void* result, const void* fieldPosition, const void* axis, const void* position);  // the direction of the force at a position
extern "C" ni_math::Point3 DAT_14331c458;  // NiPoint3::ZERO

extern "C" bool sub_140fbc2a0(NiPSysVortexFieldModifier* self /* src: GUESS (high) */, float time /* src: GUESS (high) */, NiPSysData* data /* src: GUESS (high) */,
                              const ni_math::Point3* positions /* src: GUESS (high) */, void* /* not used */, void* /* not used */) {
    using namespace ni_math;
    using namespace ni_particles;
    const Point3& direction = (const Point3&)self->directionX;
    if (self->magnitude == 0.0f || data->active == 0 || NiPoint3_ZERO == direction || !self->fieldObj)
        return true;
    if (self->attenuation == 0.0f) {
        if (self->useMaxDistance)
            NiPSysVortexFieldModifier_UpdateConstantForceInRange(self, time, data, positions);
        else
            NiPSysVortexFieldModifier_UpdateConstantForce(self, time, data, positions);
        return true;
    }

    const clib::NiTransform fieldToSystem = FieldToSystem(*self);
    const Point3 fieldPosition = fieldToSystem.translate;
    Point3 axis = Rotate(fieldToSystem.rotate, direction);
    NiPoint3_Unitize((NiPoint3*)&axis);
    for (unsigned short i = 0; i < data->active; ++i) {
        ParticleInfo& particle = ((ParticleInfo*)data->particleInfo)[i];
        const float timeStep = TimeStep(particle, time);
        if (timeStep == 0.0f)
            continue;
        const Point3 position = positions[i];
        const float distance = Length(position - fieldPosition);
        if (distance == 0.0f || (self->useMaxDistance && distance > self->maxDistance))
            continue;

        Point3 force;
        NiPSysVortexFieldModifier_VortexDirection(self, &force, &fieldPosition, &axis, &position);
        float strength = timeStep * self->magnitude;  // src: GUESS (high)
        if (self->attenuation != 0.0f)
            strength = powf(distance, -self->attenuation) * strength;
        particle.velocity = force * strength + particle.velocity;
    }
    return true;
}
