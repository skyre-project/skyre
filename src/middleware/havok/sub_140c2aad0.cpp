// name: hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape  // src: EXE (RTTI: slot 0 of hkpStorageExtendedMeshShape's vtable, the deleting destructor)
// Destroys the storage extended mesh shape and, if the flags say so, frees its memory.
#include "types/hkpStorageExtendedMeshShape.h"
#include "havok_object.h"

extern "C" void hkpStorageExtendedMeshShape_dtor_293b0(hkpStorageExtendedMeshShape* self);  // 140c293b0: hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape

extern "C" hkpStorageExtendedMeshShape* sub_140c2aad0(hkpStorageExtendedMeshShape* self, unsigned flags) throw(...) {
    hkpStorageExtendedMeshShape_dtor_293b0(self);
    return havok::FreeDestroyed(self, flags);
}
