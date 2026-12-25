// name: hkpInertiaTensorComputer::computeBoxVolumeMassProperties  // src: GUESS (confidence: high) (the library declares it; volume and inertia of a solid box)
// Volume, mass and inertia of a solid box around the origin. Fails if it has no mass.
#include "types/_hk.h"

namespace {
struct MassProperties {  // hkpMassProperties
    float volume;                       // 00
    float mass;                         // 04
    unsigned char pad08[8];             // 08
    clib::hkVector4f centerOfMass;      // 10
    clib::hkMatrix3f inertiaTensor;     // 20
};
static_assert(sizeof(MassProperties) == 0x50, "MassProperties layout");

enum Result { kSuccess = 0,
              kFailure = 1 };
}  // namespace

extern "C" int sub_140c364c0(const clib::hkVector4f* halfExtents, float mass, MassProperties* result) {
    if (!(mass > 0.0f)) return kFailure;

    const float x = halfExtents->x, y = halfExtents->y, z = halfExtents->z;
    const float massThird = mass * 0.33333334f;
    result->mass = mass;
    result->volume = y * x * z * 8.0f;
    result->centerOfMass = {0.0f, 0.0f, 0.0f, 0.0f};
    auto* columns = (clib::hkVector4f*)&result->inertiaTensor;
    columns[0] = {(y * y + z * z) * massThird, 0.0f, 0.0f, 0.0f};
    columns[1] = {0.0f, (x * x + z * z) * massThird, 0.0f, 0.0f};
    columns[2] = {0.0f, 0.0f, (x * x + y * y) * massThird, 0.0f};
    return kSuccess;
}
