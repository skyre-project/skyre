// name: hkNativeResource::~hkNativeResource  // src: EXE (the destructor it calls stores the vtable 141a12088; the deleting destructor)
// Destroys the resource and, if the flags say so, frees its memory.
#include "types/hkReferencedObject.h"
#include "havok_object.h"

extern "C" void LOCALNAMESPACE_hkNativeResource_dtor(hkReferencedObject* self);  // 140c3d1f0: the destructor proper

extern "C" hkReferencedObject* sub_140c3d280(hkReferencedObject* self, unsigned flags) throw(...) {
    LOCALNAMESPACE_hkNativeResource_dtor(self);
    return havok::FreeDestroyed<0x30>(self, flags);
}
