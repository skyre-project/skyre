// name: hkPrismaticConstraintCinfo::SaveBinary  // src: LE_MAP (?SaveBinary@hkPrismaticConstraintCinfo@@UAEXAAVNiStream@@@Z, matched by vtable slot 0x3 of hkPrismaticConstraintCinfo)
// Writes the description of a constraint that lets a body slide along an axis.
#include "havok_ni_stream.h"
#include "types/hkpPrismaticConstraintData.h"
extern "C" void sub_141092a00(havok::ConstraintCinfo<hkpPrismaticConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_SaveBinary(self, stream);
    const auto& atoms = self->data->atoms;
    NiStreamSaveBinary(*stream, atoms.transforms.transformA);
    NiStreamSaveBinary(*stream, atoms.transforms.transformB);
    NiStreamSaveBinary(*stream, atoms.linLimit.min);
    NiStreamSaveBinary(*stream, atoms.linLimit.max);
    NiStreamSaveBinary(*stream, atoms.friction.maxFrictionForce);
    hkConstraintCinfo_SaveMotor(self, atoms.motor.motor, stream);
    if (atoms.motor.motor) NiStreamSaveBinary(*stream, atoms.motor.isEnabled);
}
