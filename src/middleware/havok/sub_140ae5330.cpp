// name: hkbSequenceStringData::~hkbSequenceStringData  // src: EXE (RTTI: slot 0 of hkbSequenceStringData's vtable, the deleting destructor)
// Destroys the sequence string data and, if the flags say so, frees its memory.
#include "types/hkbSequenceStringData.h"
#include "havok_object.h"

extern "C" void hkbSequenceStringData_dtor_e1460(hkbSequenceStringData* self);  // 140ae1460: the destructor proper

extern "C" hkbSequenceStringData* sub_140ae5330(hkbSequenceStringData* self, unsigned flags) throw(...) {
    hkbSequenceStringData_dtor_e1460(self);
    return havok::FreeDestroyed(self, flags);
}
