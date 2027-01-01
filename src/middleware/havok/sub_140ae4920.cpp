// name: hkbNamedRealEventPayload::~hkbNamedRealEventPayload  // src: EXE (RTTI: slot 0 of hkbNamedRealEventPayload's vtable, the deleting destructor)
// Destroys the named real event payload and, if the flags say so, frees its memory.
#include "types/hkbNamedRealEventPayload.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr

extern "C" hkbNamedRealEventPayload* sub_140ae4920(hkbNamedRealEventPayload* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->name);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
