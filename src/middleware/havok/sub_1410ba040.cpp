// name: hkRagdollLimitsConstraintCinfo::SaveBinary  // src: EXE (RTTI: vtable slot 3 of hkRagdollLimitsConstraintCinfo; the method's name LE_MAP)
// Writes the description of a constraint that limits how far a joint of a ragdoll bends and twists.
#include "havok_ni_stream.h"
#include "types/hkpRagdollLimitsData.h"
extern "C" void sub_1410ba040(havok::ConstraintCinfo<hkpRagdollLimitsData>* self, NiStream* stream) {
    hkConstraintCinfo_SaveBinary(self, stream);
    const auto& atoms = self->data->atoms;
    havok::WriteField(stream, &atoms.rotations.rotationA);
    havok::WriteField(stream, &atoms.rotations.rotationB);
    havok::WriteField(stream, &atoms.coneLimit.maxAngle);
    havok::WriteField(stream, &atoms.planesLimit.minAngle);
    havok::WriteField(stream, &atoms.planesLimit.maxAngle);
    havok::WriteField(stream, &atoms.twistLimit.minAngle);
    havok::WriteField(stream, &atoms.twistLimit.maxAngle);
}
