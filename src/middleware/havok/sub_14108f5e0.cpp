// name: hkLimitedHingeConstraintCinfo::SaveBinary  // src: EXE (RTTI: vtable slot 3 of hkLimitedHingeConstraintCinfo; the method's name LE_MAP)
// Writes the description of a hinge with limits.
#include "havok_ni_stream.h"
#include "types/hkpLimitedHingeConstraintData.h"
extern "C" void sub_14108f5e0(havok::ConstraintCinfo<hkpLimitedHingeConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_SaveBinary(self, stream);
    const auto& atoms = self->data->atoms;
    NiStreamSaveBinary(*stream, atoms.transforms.transformA);
    NiStreamSaveBinary(*stream, atoms.transforms.transformB);
    NiStreamSaveBinary(*stream, atoms.angLimit.minAngle);
    NiStreamSaveBinary(*stream, atoms.angLimit.maxAngle);
    NiStreamSaveBinary(*stream, atoms.angFriction.maxFrictionTorque);
    hkConstraintCinfo_SaveMotor(self, atoms.angMotor.motor, stream);
    if (atoms.angMotor.motor) NiStreamSaveBinary(*stream, atoms.angMotor.isEnabled);
}
