// name: hkpRagdollConstraintData::Atoms::operator=  // src: GUESS (confidence: high) (copies the 0x160 bytes of these atoms member by member; hkpConstraintData::Clone uses it for a ragdoll constraint)
// Copies the atoms of a ragdoll constraint one after the other, the paddings left out.
#include "types/hkpRagdollConstraintData__Atoms.h"

namespace {
// Havok keeps its matrices on 16-byte borders.
struct alignas(16) Transform : clib::hkTransformf {};
struct alignas(16) Matrix3 : clib::hkMatrix3f {};
}  // namespace

extern "C" hkpRagdollConstraintData__Atoms* sub_140b88120(hkpRagdollConstraintData__Atoms* self, const hkpRagdollConstraintData__Atoms* other) {
    self->transforms.type = other->transforms.type;
    (Transform&)self->transforms.transformA = (const Transform&)other->transforms.transformA;
    (Transform&)self->transforms.transformB = (const Transform&)other->transforms.transformB;
    self->setupStabilization = other->setupStabilization;

    self->ragdollMotors.type = other->ragdollMotors.type;
    self->ragdollMotors.isEnabled = other->ragdollMotors.isEnabled;
    self->ragdollMotors.initializedOffset = other->ragdollMotors.initializedOffset;
    self->ragdollMotors.previousTargetAnglesOffset = other->ragdollMotors.previousTargetAnglesOffset;
    (Matrix3&)self->ragdollMotors.target_bRca = (const Matrix3&)other->ragdollMotors.target_bRca;
    self->ragdollMotors.motors[0] = other->ragdollMotors.motors[0];
    self->ragdollMotors.motors[1] = other->ragdollMotors.motors[1];
    self->ragdollMotors.motors[2] = other->ragdollMotors.motors[2];

    self->angFriction = other->angFriction;
    self->twistLimit = other->twistLimit;
    self->coneLimit = other->coneLimit;
    self->planesLimit = other->planesLimit;
    self->ballSocket = other->ballSocket;
    return self;
}
