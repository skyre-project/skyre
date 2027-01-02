// name: hkpKeyframedRigidMotion::getProjectedPointVelocity  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x12 of hkpMotion; Havok's name for it; CommonLib: GetProjectedPointVelocity)
// sub_140b670d0: writes the inverse virtual mass of this motion at a point along a normal (the linear term plus the angular term
// through the lever arm from the centre of mass), sets the result to 0 and returns the result pointer.
#include "types/hkpKeyframedRigidMotion.h"

namespace {

// Sum of the three components, added in the order the code adds them.
inline float SumXYZ(const float* v) {
    return (v[0] + v[1]) + v[2];
}
}  // namespace

extern "C" int* sub_140b670d0(hkpKeyframedRigidMotion* self /* src: GUESS (high) */, const float* point /* src: GUESS (high) */,
                              const float* normal /* src: GUESS (high) */, float* invVirtMassOut /* src: GUESS (high) */,
                              int* resultOut /* src: GUESS (medium) (written 0 and returned in RAX) */) {
    float lever[3];
    for (int i = 0; i < 3; ++i)
        lever[i] = point[i] - ((float*)&self->motionState.sweptTransform.centerOfMass1)[i];

    float linear[3];
    for (int i = 0; i < 3; ++i)
        linear[i] = ((float*)&self->linearVelocity)[i] * normal[i];

    // normal x lever, the angular part of the point's motion
    const float cross[3] = {
        normal[1] * lever[2] - normal[2] * lever[1],
        normal[2] * lever[0] - normal[0] * lever[2],
        normal[0] * lever[1] - normal[1] * lever[0],
    };

    float angular[3];
    for (int i = 0; i < 3; ++i)
        angular[i] = cross[i] * ((float*)&self->angularVelocity)[i];

    *invVirtMassOut = SumXYZ(angular) + SumXYZ(linear);
    *resultOut = 0;
    return resultOut;
}
