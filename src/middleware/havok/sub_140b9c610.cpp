// name: hkpSerializedDisplayMarkerList::~hkpSerializedDisplayMarkerList  // src: EXE (RTTI: slot 0 of hkpSerializedDisplayMarkerList's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpSerializedDisplayMarkerList.h"
#include "havok_b_delete.h"

extern "C" void hkpSerializedDisplayMarkerList_dtor_9bbb0(hkpSerializedDisplayMarkerList* self);  // 140b9bbb0

extern "C" hkpSerializedDisplayMarkerList* sub_140b9c610(hkpSerializedDisplayMarkerList* self, unsigned flags) throw(...) {
    hkpSerializedDisplayMarkerList_dtor_9bbb0(self);  // ~hkpSerializedDisplayMarkerList
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
