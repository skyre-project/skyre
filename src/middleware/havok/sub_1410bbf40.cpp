// name: hkBreakableConstraintCinfo::LoadBinary  // src: EXE (RTTI: vtable slot 2 of hkBreakableConstraintCinfo; the method's name LE_MAP)
// Reads the description of a constraint that breaks when the force on it becomes too large.
#include "havok_ni_stream.h"
#include "types/hkpBreakableConstraintData.h"
extern "C" void ahkpBreakableConstraintData_ctor(hkpBreakableConstraintData* self, hkReferencedObject* wrapped);  // 1410bbd70: sets the wrapped constraint

extern "C" void sub_1410bbf40(havok::ConstraintCinfo<hkpBreakableConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_LoadBinary(self, stream);
    hkpBreakableConstraintData* data = self->data;
    hkReferencedObject* wrapped = bhkConstraintManager_LoadBinary(stream);
    ahkpBreakableConstraintData_ctor(data, wrapped);
    hkReferencedObject_RemoveReference(wrapped);
    NiStreamLoadBinary(*stream, data->solverResultLimit);
    NiStreamLoadBinary(*stream, data->removeWhenBroken);
}
