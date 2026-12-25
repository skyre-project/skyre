// name: hkBreakableConstraintCinfo::SaveBinary  // src: EXE (RTTI: vtable slot 3 of hkBreakableConstraintCinfo; the method's name LE_MAP)
// Writes the description of a constraint that breaks when the force on it becomes too large.
#include "havok_ni_stream.h"
#include "types/hkpBreakableConstraintData.h"
extern "C" void sub_1410bbff0(havok::ConstraintCinfo<hkpBreakableConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_SaveBinary(self, stream);
    const hkpBreakableConstraintData* data = self->data;
    hkConstraintCinfo_SaveWrappedData(stream, data->constraintData);
    havok::WriteField(stream, &data->solverResultLimit);
    havok::WriteField(stream, &data->removeWhenBroken);
}
