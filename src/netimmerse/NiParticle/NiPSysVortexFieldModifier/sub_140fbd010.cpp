// name: NiPSysVortexFieldModifier::VortexDirection  // src: LE_MAP (?VortexDirection@NiPSysVortexFieldModifier@@IAE?AVNiPoint3@@AAV2@00@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 3.5)
// sub_140fbd010: the direction in which a vortex field pushes a particle at a position: around the field's axis.
#include "ni_vortex_field.h"
#include "types/NiPSysVortexFieldModifier.h"

extern "C" ni_math::Point3* sub_140fbd010(NiPSysVortexFieldModifier* /* not used */, ni_math::Point3* result /* src: GUESS (high) */,
                                          const ni_math::Point3* fieldPosition /* src: GUESS (high) */, const ni_math::Point3* axis /* src: GUESS (high) */,
                                          const ni_math::Point3* position /* src: GUESS (high) */) {
    *result = ni_particles::VortexDirection(*fieldPosition, *axis, *position);
    return result;
}
