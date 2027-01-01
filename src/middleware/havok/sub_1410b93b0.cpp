// name: hkRagdollConstraintCinfo::SaveBinary  // src: EXE (RTTI: vtable slot 3 of hkRagdollConstraintCinfo; the method's name LE_MAP)
// Writes the description of a joint of a ragdoll.
#include "havok_ni_stream.h"
#include "types/hkpRagdollConstraintData.h"
extern "C" void sub_1410b93b0(havok::ConstraintCinfo<hkpRagdollConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_SaveBinary(self, stream);
    const auto& atoms = self->data->atoms;
    NiStreamSaveBinary(*stream, atoms.transforms.transformA);
    NiStreamSaveBinary(*stream, atoms.transforms.transformB);
    NiStreamSaveBinary(*stream, atoms.coneLimit.maxAngle);
    NiStreamSaveBinary(*stream, atoms.planesLimit.minAngle);
    NiStreamSaveBinary(*stream, atoms.planesLimit.maxAngle);
    NiStreamSaveBinary(*stream, atoms.twistLimit.minAngle);
    NiStreamSaveBinary(*stream, atoms.twistLimit.maxAngle);
    NiStreamSaveBinary(*stream, atoms.angFriction.maxFrictionTorque);
    // One motor serves all three axes.
    const hkpConstraintMotor* motor = atoms.ragdollMotors.motors[0];
    hkConstraintCinfo_SaveMotor(self, motor, stream);
    if (atoms.ragdollMotors.motors[0]) NiStreamSaveBinary(*stream, atoms.ragdollMotors.isEnabled);
}
