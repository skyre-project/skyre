// name: hkpKeyframedRigidMotion::getProjectedPointVelocity  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x12 of hkpMotion; Havok's name for it; CommonLib: GetProjectedPointVelocity)
// sub_140b670d0: writes the inverse virtual mass of this motion at a point along a normal (the linear term plus the angular term
// through the lever arm from the centre of mass), sets the result to 0 and returns the result pointer.

namespace {
// Struct_140b670d0_motion: the motion fields this function reads (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_140b670d0_motion {
    unsigned char _pad_0[0x70];
    alignas(16) float centerOfMass[4];  // 70  // src: GUESS (medium) (the lever arm starts here)
    unsigned char _pad_80[0x60];
    alignas(16) float invMass[4];       // E0  // src: GUESS (medium) (inverse mass per axis)
    alignas(16) float invInertia[4];    // F0  // src: GUESS (medium) (inverse inertia per axis)
};
static_assert(sizeof(Struct_140b670d0_motion) == 0x100, "Struct_140b670d0_motion layout");

// Sum of the three components, added in the order the code adds them.
inline float SumXYZ(const float* v) {
    return (v[0] + v[1]) + v[2];
}
}  // namespace

extern "C" int* sub_140b670d0(Struct_140b670d0_motion* self /* src: GUESS (high) */, const float* point /* src: GUESS (high) */,
                              const float* normal /* src: GUESS (high) */, float* invVirtMassOut /* src: GUESS (high) */,
                              int* resultOut /* src: GUESS (medium) (written 0 and returned in RAX) */) {
    float lever[3];
    for (int i = 0; i < 3; ++i)
        lever[i] = point[i] - self->centerOfMass[i];

    float linear[3];
    for (int i = 0; i < 3; ++i)
        linear[i] = self->invMass[i] * normal[i];

    // normal x lever, the angular part of the point's motion
    const float cross[3] = {
        normal[1] * lever[2] - normal[2] * lever[1],
        normal[2] * lever[0] - normal[0] * lever[2],
        normal[0] * lever[1] - normal[1] * lever[0],
    };

    float angular[3];
    for (int i = 0; i < 3; ++i)
        angular[i] = cross[i] * self->invInertia[i];

    *invVirtMassOut = SumXYZ(angular) + SumXYZ(linear);
    *resultOut = 0;
    return resultOut;
}
