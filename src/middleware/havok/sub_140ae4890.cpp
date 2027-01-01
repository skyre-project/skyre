// name: hkbNamedIntEventPayload::~hkbNamedIntEventPayload  // src: EXE (RTTI: slot 0 of hkbNamedIntEventPayload's vtable, the deleting destructor)
// Destroys the named int event payload and, if the flags say so, frees its memory.
#include "types/hkbNamedIntEventPayload.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr

extern "C" hkbNamedIntEventPayload* sub_140ae4890(hkbNamedIntEventPayload* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->name);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
