// name: hkMalleableConstraintCinfo::LoadBinary  // src: EXE (RTTI: vtable slot 2 of hkMalleableConstraintCinfo; the method's name LE_MAP)
// Reads the description of a constraint that softens another one.
#include "havok_ni_stream.h"
#include "types/hkpMalleableConstraintData.h"
extern "C" void ahkpMalleableConstraintData_SetChild(hkpMalleableConstraintData* self, hkReferencedObject* wrapped);  // 14108fed0: sets the wrapped constraint
extern "C" void hkpBridgeConstraintAtom_init(hkpBridgeAtoms* self, hkpConstraintData* owner);  // 140b70360: hkpBridgeConstraintAtom::init

extern "C" void sub_141090060(havok::ConstraintCinfo<hkpMalleableConstraintData>* self, NiStream* stream) {
    hkConstraintCinfo_LoadBinary(self, stream);
    hkpMalleableConstraintData* data = self->data;
    hkReferencedObject* wrapped = bhkConstraintManager_LoadBinary(stream);
    ahkpMalleableConstraintData_SetChild(data, wrapped);
    hkpBridgeConstraintAtom_init(&data->atoms, data);
    hkReferencedObject_RemoveReference(wrapped);
    NiStreamLoadBinary(*stream, data->strength);
}
