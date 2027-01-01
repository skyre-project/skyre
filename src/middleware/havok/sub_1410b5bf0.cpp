// name: hkBallAndSocketConstraintCinfo::LoadBinary  // src: EXE (RTTI: vtable slot 2 of hkBallAndSocketConstraintCinfo; the method's name LE_MAP)
// Reads the description of a constraint that joins two bodies in one point.
#include "havok_ni_stream.h"
#include "types/hkpBallAndSocketConstraintData.h"
extern "C" void sub_1410b5bf0(havok::ConstraintCinfo<hkpBallAndSocketConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_LoadBinary(self, stream);
    auto& pivots = self->data->atoms.pivots;
    NiStreamLoadBinary(*stream, pivots.translationA);
    NiStreamLoadBinary(*stream, pivots.translationB);
}
