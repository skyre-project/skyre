// name: hkpMeshShape::~hkpMeshShape  // src: EXE (RTTI: slot 0 of hkpMeshShape's vtable, the deleting destructor)
// Destroys the mesh shape and, if the flags say so, frees its memory.
#include "types/hkpMeshShape.h"
#include "havok_object.h"

extern "C" void hkpMeshShape_dtor_28fa0(hkpMeshShape* self);  // 140c28fa0: hkpMeshShape::~hkpMeshShape

extern "C" hkpMeshShape* sub_140c56880(hkpMeshShape* self, unsigned flags) throw(...) {
    hkpMeshShape_dtor_28fa0(self);
    return havok::FreeDestroyed(self, flags);
}
