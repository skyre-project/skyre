// name: hkPrismaticConstraintCinfo::SaveBinary  // src: LE_MAP (?SaveBinary@hkPrismaticConstraintCinfo@@UAEXAAVNiStream@@@Z, matched by vtable slot 0x3 of hkPrismaticConstraintCinfo)
// Writes the description of a constraint that lets a body slide along an axis.
#include "havok_ni_stream.h"
#include "types/hkpPrismaticConstraintData.h"
extern "C" void sub_141092a00(havok::ConstraintCinfo<hkpPrismaticConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_SaveBinary(self, stream);
    const auto& atoms = self->data->atoms;
    havok::WriteField(stream, &atoms.transforms.transformA);
    havok::WriteField(stream, &atoms.transforms.transformB);
    havok::WriteField(stream, &atoms.linLimit.min);
    havok::WriteField(stream, &atoms.linLimit.max);
    havok::WriteField(stream, &atoms.friction.maxFrictionForce);
    hkConstraintCinfo_SaveMotor(self, atoms.motor.motor, stream);
    if (atoms.motor.motor) havok::WriteField(stream, &atoms.motor.isEnabled);
}
