// name: hkRagdollConstraintCinfo::SaveBinary  // src: EXE (RTTI: vtable slot 3 of hkRagdollConstraintCinfo; the method's name LE_MAP)
// Writes the description of a joint of a ragdoll.
#include "havok_ni_stream.h"
#include "types/hkpRagdollConstraintData.h"
extern "C" void sub_1410b93b0(havok::ConstraintCinfo<hkpRagdollConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_SaveBinary(self, stream);
    const auto& atoms = self->data->atoms;
    havok::WriteField(stream, &atoms.transforms.transformA);
    havok::WriteField(stream, &atoms.transforms.transformB);
    havok::WriteField(stream, &atoms.coneLimit.maxAngle);
    havok::WriteField(stream, &atoms.planesLimit.minAngle);
    havok::WriteField(stream, &atoms.planesLimit.maxAngle);
    havok::WriteField(stream, &atoms.twistLimit.minAngle);
    havok::WriteField(stream, &atoms.twistLimit.maxAngle);
    havok::WriteField(stream, &atoms.angFriction.maxFrictionTorque);
    // One motor serves all three axes.
    const hkpConstraintMotor* motor = atoms.ragdollMotors.motors[0];
    hkConstraintCinfo_SaveMotor(self, motor, stream);
    if (atoms.ragdollMotors.motors[0]) havok::WriteField(stream, &atoms.ragdollMotors.isEnabled);
}
