// name: NiPSysVortexFieldModifier::UpdateConstantForce  // src: GUESS (confidence: medium) (Update calls it when the field has neither attenuation nor a maximum distance)
// sub_140fbcb20: turns every particle around the axis of a vortex field, equally strong at every distance.
#include "ni_vortex_field.h"
#include "types/NiPSysVortexFieldModifier.h"

extern "C" void NiTransform_Invert_f5510(const clib::NiTransform* self, clib::NiTransform* inverse);  // 1407f5510
extern "C" clib::NiTransform* NiTransform_times(const clib::NiTransform* self, clib::NiTransform* result, const clib::NiTransform* other);  // 1403059a0

extern "C" void sub_140fbcb20(NiPSysVortexFieldModifier* self /* src: GUESS (high) */, float time /* src: GUESS (high) */, NiPSysData* data /* src: GUESS (high) */,
                              const ni_math::Point3* positions /* src: GUESS (high) */) {
    using namespace ni_math;
    using namespace ni_particles;
    const clib::NiTransform fieldToSystem = FieldToSystem(*self);
    const Point3 axis = Unitized(Rotate(fieldToSystem.rotate, (const Point3&)self->directionX));
    for (unsigned short i = 0; i < data->active; ++i) {
        ParticleInfo& particle = ((ParticleInfo*)data->particleInfo)[i];
        const float timeStep = TimeStep(particle, time);
        if (timeStep == 0.0f)
            continue;
        const Point3 direction = VortexDirection(fieldToSystem.translate, axis, positions[i]);
        particle.velocity = direction * (timeStep * self->magnitude) + particle.velocity;
    }
}
