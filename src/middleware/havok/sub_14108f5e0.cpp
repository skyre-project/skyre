// name: hkLimitedHingeConstraintCinfo::SaveBinary  // src: EXE (RTTI: vtable slot 3 of hkLimitedHingeConstraintCinfo; the method's name LE_MAP)
// Writes the description of a hinge with limits.
#include "havok_ni_stream.h"
#include "types/hkpLimitedHingeConstraintData.h"
extern "C" void sub_14108f5e0(havok::ConstraintCinfo<hkpLimitedHingeConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_SaveBinary(self, stream);
    const auto& atoms = self->data->atoms;
    havok::WriteField(stream, &atoms.transforms.transformA);
    havok::WriteField(stream, &atoms.transforms.transformB);
    havok::WriteField(stream, &atoms.angLimit.minAngle);
    havok::WriteField(stream, &atoms.angLimit.maxAngle);
    havok::WriteField(stream, &atoms.angFriction.maxFrictionTorque);
    hkConstraintCinfo_SaveMotor(self, atoms.angMotor.motor, stream);
    if (atoms.angMotor.motor) havok::WriteField(stream, &atoms.angMotor.isEnabled);
}
