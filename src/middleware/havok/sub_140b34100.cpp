// name: hkResourceHandle::~hkResourceHandle  // src: EXE (RTTI: slot 0 of hkResourceHandle's vtable, the deleting destructor)
// Destroys the resource handle and, if the flags say so, frees its memory.
#include "types/hkResourceHandle.h"
#include "havok_object.h"

extern "C" hkResourceHandle* sub_140b34100(hkResourceHandle* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
