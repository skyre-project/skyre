// name: hkbIntEventPayload::~hkbIntEventPayload  // src: EXE (RTTI: slot 0 of hkbIntEventPayload's vtable, the deleting destructor)
// Destroys the int event payload and, if the flags say so, frees its memory.
#include "types/hkbIntEventPayload.h"
#include "havok_object.h"

extern "C" hkbIntEventPayload* sub_140ae3f10(hkbIntEventPayload* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
