// name: NiPSysAirFieldModifier::UpdateNoAttenuationNoInheritNoSpread  // src: LE_MAP (?UpdateNoAttenuationNoInheritNoSpread@NiPSysAirFieldModifier@@IAEXMPAVNiPSysData@@PBVNiPoint3@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.3, 2.2 above the next one)
// sub_140fa5890: blows the particles near the field object in the direction of the wind, equally strong at every distance.
#include "ni_air_field.h"

extern "C" void NiTransform_Invert_f5510(const clib::NiTransform* self, clib::NiTransform* inverse);  // 1407f5510
extern "C" clib::NiTransform* NiTransform_times(const clib::NiTransform* self, clib::NiTransform* result, const clib::NiTransform* other);  // 1403059a0

extern "C" void sub_140fa5890(NiPSysAirFieldModifier* self /* src: GUESS (high) */, float time /* src: GUESS (high) */, NiPSysData* data /* src: GUESS (high) */,
                              const ni_math::Point3* positions /* src: GUESS (high) */) {
    using namespace ni_math;
    using namespace ni_particles;
    if (self->magnitude == 0.0f)
        return;

    const clib::NiTransform fieldToSystem = FieldToSystem(*self);
    const Point3 wind = PlainWind(*self, fieldToSystem, time);
    for (unsigned short i = 0; i < data->active; ++i) {
        ParticleInfo& particle = ((ParticleInfo*)data->particleInfo)[i];
        const float timeStep = TimeStep(particle, time);
        if (timeStep == 0.0f)
            continue;
        const Point3 offset = positions[i] - fieldToSystem.translate;
        if (Dot(offset, offset) <= self->maxDistanceSqr)
            Blow(particle, wind, timeStep * self->airFriction);
    }
}
