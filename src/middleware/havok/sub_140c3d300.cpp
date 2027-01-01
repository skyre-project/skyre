// name: hkResource::~hkResource  // src: EXE (RTTI: slot 0 of hkResource's vtable, the deleting destructor)
// Destroys the resource and, if the flags say so, frees its memory.
#include "types/hkResource.h"
#include "havok_object.h"

extern "C" hkResource* sub_140c3d300(hkResource* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
