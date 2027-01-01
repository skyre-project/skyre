// name: hkHingeLimitsConstraintCinfo::LoadBinary  // src: EXE (RTTI: vtable slot 2 of hkHingeLimitsConstraintCinfo; the method's name LE_MAP)
// Reads the description of a constraint that limits the angle of a hinge.
#include "havok_ni_stream.h"
#include "types/hkpHingeLimitsData.h"
extern "C" void sub_1410b7790(havok::ConstraintCinfo<hkpHingeLimitsData>* self, NiStream* stream) {
    hkConstraintCinfo_LoadBinary(self, stream);
    auto& atoms = self->data->atoms;
    NiStreamLoadBinary(*stream, atoms.rotations.rotationA);
    NiStreamLoadBinary(*stream, atoms.rotations.rotationB);
    NiStreamLoadBinary(*stream, atoms.angLimit.minAngle);
    NiStreamLoadBinary(*stream, atoms.angLimit.maxAngle);
}
