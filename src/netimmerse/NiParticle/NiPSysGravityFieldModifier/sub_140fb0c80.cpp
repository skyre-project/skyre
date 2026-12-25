// name: NiPSysGravityFieldModifier::UpdateNoAttenuationNoDist  // src: LE_MAP (?UpdateNoAttenuationNoDist@NiPSysGravityFieldModifier@@IAEXMPAVNiPSysData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fb0c80: pulls every particle in the direction of a gravity field, equally strong at every distance.
#include "ni_field_modifier.h"
#include "types/NiPSysGravityFieldModifier.h"

extern "C" void NiTransform_Invert_f5510(const clib::NiTransform* self, clib::NiTransform* inverse);  // 1407f5510
extern "C" clib::NiTransform* NiTransform_times(const clib::NiTransform* self, clib::NiTransform* result, const clib::NiTransform* other);  // 1403059a0

extern "C" void sub_140fb0c80(NiPSysGravityFieldModifier* self /* src: GUESS (high) */, float time /* src: GUESS (high) */, NiPSysData* data /* src: GUESS (high) */,
                              const ni_math::Point3* /* not used */) {
    using namespace ni_math;
    using namespace ni_particles;
    const clib::NiTransform fieldToSystem = FieldToSystem(*self);
    const Point3 acceleration = Unitized(Rotate(fieldToSystem.rotate, (const Point3&)self->directionX)) * self->magnitude;  // src: GUESS (high)
    for (unsigned short i = 0; i < data->active; ++i) {
        ParticleInfo& particle = ((ParticleInfo*)data->particleInfo)[i];
        const float timeStep = TimeStep(particle, time);
        if (timeStep != 0.0f)
            particle.velocity = acceleration * timeStep + particle.velocity;
    }
}
