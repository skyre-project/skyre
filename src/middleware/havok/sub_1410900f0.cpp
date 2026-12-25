// name: hkMalleableConstraintCinfo::SaveBinary  // src: EXE (RTTI: vtable slot 3 of hkMalleableConstraintCinfo; the method's name LE_MAP)
// Writes the description of a constraint that softens another one.
#include "havok_ni_stream.h"
#include "types/hkpMalleableConstraintData.h"
extern "C" void sub_1410900f0(havok::ConstraintCinfo<hkpMalleableConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_SaveBinary(self, stream);
    const hkpMalleableConstraintData* data = self->data;
    hkConstraintCinfo_SaveWrappedData(stream, data->constraintData);
    havok::WriteField(stream, &data->strength);
}
