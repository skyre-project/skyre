// name: hkPointToPathConstraintCinfo::LoadBinary  // src: EXE (RTTI: vtable slot 2 of hkPointToPathConstraintCinfo; the method's name LE_MAP)
// Reads the description of a constraint that holds a point on a path (the path itself is not in the file).
#include "havok_ni_stream.h"
#include "types/hkpPointToPathConstraintData.h"
extern "C" void sub_141103830(havok::ConstraintCinfo<hkpPointToPathConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_LoadBinary(self, stream);
    hkpPointToPathConstraintData* data = self->data;
    NiStreamLoadBinary(*stream, data->maxFrictionForce);
    NiStreamLoadBinary(*stream, data->angularConstrainedDOF);
    NiStreamLoadBinary(*stream, data->transform_OS_KS[0]);
    NiStreamLoadBinary(*stream, data->transform_OS_KS[1]);
}
