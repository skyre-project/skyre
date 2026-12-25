// havok_mass_properties.h -- volume, mass, centre and inertia of bodies and how those of several parts are put together.
// Names src: HAVOK_SDK (hkpMassProperties, hkpMassElement)
#pragma once
#include <stddef.h>
#include "types/_hk.h"

namespace havok {

struct MassProperties {                // hkpMassProperties
    float volume;                      // 00
    float mass;                        // 04
    unsigned int pad08[2];             // 08
    clib::hkVector4f centerOfMass;     // 10
    clib::hkMatrix3f inertiaTensor;    // 20
};
struct MassElement {                   // hkpMassElement
    MassProperties properties;         // 00
    clib::hkTransformf transform;      // 50  from the part to the whole
};
static_assert(offsetof(MassProperties, inertiaTensor) == 0x20 && sizeof(MassProperties) == 0x50 && sizeof(MassElement) == 0x90, "MassElement layout");

}  // namespace havok
