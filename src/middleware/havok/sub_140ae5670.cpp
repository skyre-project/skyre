// name: hkbStringEventPayload::~hkbStringEventPayload  // src: EXE (RTTI: slot 0 of hkbStringEventPayload's vtable, the deleting destructor)
// Destroys the string event payload and, if the flags say so, frees its memory.
#include "types/hkbStringEventPayload.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr

extern "C" hkbStringEventPayload* sub_140ae5670(hkbStringEventPayload* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->data);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
