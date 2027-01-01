// name: hkRagdollLimitsConstraintCinfo::SaveBinary  // src: EXE (RTTI: vtable slot 3 of hkRagdollLimitsConstraintCinfo; the method's name LE_MAP)
// Writes the description of a constraint that limits how far a joint of a ragdoll bends and twists.
#include "havok_ni_stream.h"
#include "types/hkpRagdollLimitsData.h"
extern "C" void sub_1410ba040(havok::ConstraintCinfo<hkpRagdollLimitsData>* self, NiStream* stream) {
    hkConstraintCinfo_SaveBinary(self, stream);
    const auto& atoms = self->data->atoms;
    NiStreamSaveBinary(*stream, atoms.rotations.rotationA);
    NiStreamSaveBinary(*stream, atoms.rotations.rotationB);
    NiStreamSaveBinary(*stream, atoms.coneLimit.maxAngle);
    NiStreamSaveBinary(*stream, atoms.planesLimit.minAngle);
    NiStreamSaveBinary(*stream, atoms.planesLimit.maxAngle);
    NiStreamSaveBinary(*stream, atoms.twistLimit.minAngle);
    NiStreamSaveBinary(*stream, atoms.twistLimit.maxAngle);
}
