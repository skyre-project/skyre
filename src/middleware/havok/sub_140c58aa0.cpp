// name: hkpExtendedMeshShape::~hkpExtendedMeshShape  // src: EXE (RTTI: slot 0 of hkpExtendedMeshShape's vtable, the deleting destructor)
// Destroys the extended mesh shape and, if the flags say so, frees its memory.
#include "types/hkpExtendedMeshShape.h"
#include "havok_object.h"

extern "C" void hkpExtendedMeshShape_dtor_57280(hkpExtendedMeshShape* self);  // 140c57280: hkpExtendedMeshShape::~hkpExtendedMeshShape

extern "C" hkpExtendedMeshShape* sub_140c58aa0(hkpExtendedMeshShape* self, unsigned flags) throw(...) {
    hkpExtendedMeshShape_dtor_57280(self);
    return havok::FreeDestroyed(self, flags);
}
