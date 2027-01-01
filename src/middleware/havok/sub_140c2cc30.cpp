// name: hkpFastMeshShape::~hkpFastMeshShape  // src: EXE (RTTI: slot 0 of hkpFastMeshShape's vtable, the deleting destructor)
// Destroys the fast mesh shape and, if the flags say so, frees its memory.
#include "types/hkpFastMeshShape.h"
#include "havok_object.h"

extern "C" void hkpMeshShape_dtor_28fa0(hkpFastMeshShape* self);  // 140c28fa0: hkpMeshShape::~hkpMeshShape

extern "C" hkpFastMeshShape* sub_140c2cc30(hkpFastMeshShape* self, unsigned flags) throw(...) {
    hkpMeshShape_dtor_28fa0(self);
    return havok::FreeDestroyed(self, flags);
}
