// name: hkStiffSpringConstraintCinfo::LoadBinary  // src: EXE (RTTI: vtable slot 2 of hkStiffSpringConstraintCinfo; the method's name LE_MAP)
// Reads the description of a constraint that keeps two points at a distance.
#include "havok_ni_stream.h"
#include "types/hkpStiffSpringConstraintData.h"
extern "C" void sub_1410baa30(havok::ConstraintCinfo<hkpStiffSpringConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_LoadBinary(self, stream);
    auto& atoms = self->data->atoms;
    NiStreamLoadBinary(*stream, atoms.pivots.translationA);
    NiStreamLoadBinary(*stream, atoms.pivots.translationB);
    NiStreamLoadBinary(*stream, atoms.spring.length);
}
