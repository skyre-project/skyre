// name: hkpGenericConstraintData::~hkpGenericConstraintData  // src: EXE (RTTI: slot 0 of hkpGenericConstraintData's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpGenericConstraintData.h"
#include "havok_b_delete.h"

extern "C" void hkpGenericConstraintData_dtor_787f0(hkpGenericConstraintData* self);  // 140b787f0

extern "C" hkpGenericConstraintData* sub_140b79730(hkpGenericConstraintData* self, unsigned flags) throw(...) {
    hkpGenericConstraintData_dtor_787f0(self);  // ~hkpGenericConstraintData
    havok::FinishDelete(self, flags, 0x80);
    return self;
}
