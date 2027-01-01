// name: hkHingeLimitsConstraintCinfo::SaveBinary  // src: EXE (RTTI: vtable slot 3 of hkHingeLimitsConstraintCinfo; the method's name LE_MAP)
// Writes the description of a constraint that limits the angle of a hinge.
#include "havok_ni_stream.h"
#include "types/hkpHingeLimitsData.h"
extern "C" void sub_1410b7890(havok::ConstraintCinfo<hkpHingeLimitsData>* self, NiStream* stream) {
    const auto& atoms = self->data->atoms;
    NiStreamSaveBinary(*stream, atoms.rotations.rotationA);
    NiStreamSaveBinary(*stream, atoms.rotations.rotationB);
    NiStreamSaveBinary(*stream, atoms.angLimit.minAngle);
    NiStreamSaveBinary(*stream, atoms.angLimit.maxAngle);
    hkConstraintCinfo_SaveBinary(self, stream);
}
