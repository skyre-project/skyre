// name: hkbEventPayloadList::~hkbEventPayloadList  // src: EXE (RTTI: slot 0 of hkbEventPayloadList's vtable, the deleting destructor)
// Destroys the event payload list and, if the flags say so, frees its memory.
#include "types/hkbEventPayloadList.h"
#include "havok_object.h"

extern "C" void hkbEventPayloadList_dtor_ffc40(hkbEventPayloadList* self);  // 140affc40: hkbEventPayloadList::~hkbEventPayloadList

extern "C" hkbEventPayloadList* sub_140ae31f0(hkbEventPayloadList* self, unsigned flags) throw(...) {
    hkbEventPayloadList_dtor_ffc40(self);
    return havok::FreeDestroyed(self, flags);
}
