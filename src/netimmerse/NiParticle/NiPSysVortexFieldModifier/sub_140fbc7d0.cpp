// name: NiPSysVortexFieldModifier::UpdateConstantForceInRange  // src: GUESS (confidence: medium) (Update calls it when the field has no attenuation but a maximum distance)
// sub_140fbc7d0: turns the particles near a vortex field around its axis, equally strong at every distance.
#include "ni_field_modifier.h"
#include "types/NiPSysVortexFieldModifier.h"
struct NiPSysVortexFieldModifier;

extern "C" void NiTransform_Invert_f5510(const clib::NiTransform* self, clib::NiTransform* inverse);  // 1407f5510
extern "C" clib::NiTransform* NiTransform_times(const clib::NiTransform* self, clib::NiTransform* result, const clib::NiTransform* other);  // 1403059a0
extern "C" void* NiPSysVortexFieldModifier_VortexDirection(NiPSysVortexFieldModifier* self, void* result, const void* fieldPosition, const void* axis, const void* position);  // the direction of the force at a position

extern "C" void sub_140fbc7d0(NiPSysVortexFieldModifier* self /* src: GUESS (high) */, float time /* src: GUESS (high) */, NiPSysData* data /* src: GUESS (high) */,
                              const ni_math::Point3* positions /* src: GUESS (high) */) {
    using namespace ni_math;
    using namespace ni_particles;
    const clib::NiTransform fieldToSystem = FieldToSystem(*self);
    const Point3 fieldPosition = fieldToSystem.translate;
    const Point3 axis = Unitized(Rotate(fieldToSystem.rotate, (const Point3&)self->directionX));
    // the engine squares the maximum distance but compares it with a distance that is not squared
    const float maxDistance = self->maxDistance * self->maxDistance;
    for (unsigned short i = 0; i < data->active; ++i) {
        ParticleInfo& particle = ((ParticleInfo*)data->particleInfo)[i];
        const float timeStep = TimeStep(particle, time);
        if (timeStep == 0.0f)
            continue;
        const Point3 position = positions[i];
        const float distance = Length(position - fieldPosition);
        if (distance == 0.0f || distance > maxDistance)
            continue;

        Point3 direction;
        NiPSysVortexFieldModifier_VortexDirection(self, &direction, &fieldPosition, &axis, &position);
        particle.velocity = direction * (timeStep * self->magnitude) + particle.velocity;
    }
}
