// name: hkbNamedEventPayload::~hkbNamedEventPayload  // src: EXE (RTTI: slot 0 of hkbNamedEventPayload's vtable, the deleting destructor)
// Destroys the named event payload and, if the flags say so, frees its memory.
#include "types/hkbNamedEventPayload.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr

extern "C" hkbNamedEventPayload* sub_140ae4800(hkbNamedEventPayload* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->name);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
