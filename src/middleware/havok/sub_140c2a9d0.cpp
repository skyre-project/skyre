// name: hkpStorageExtendedMeshShape::MeshSubpartStorage::~MeshSubpartStorage  // src: EXE (RTTI: slot 0 of hkpStorageExtendedMeshShape::MeshSubpartStorage's vtable, the deleting destructor)
// Destroys the mesh subpart storage and, if the flags say so, frees its memory.
#include "types/hkpStorageExtendedMeshShape__MeshSubpartStorage.h"
#include "havok_object.h"

extern "C" void hkpStorageExtendedMeshShape_MeshSubpartStorage_dtor_2a550(hkpStorageExtendedMeshShape__MeshSubpartStorage* self);  // 140c2a550: hkpStorageExtendedMeshShape::MeshSubpartStorage::~MeshSubpartStorage

extern "C" hkpStorageExtendedMeshShape__MeshSubpartStorage* sub_140c2a9d0(hkpStorageExtendedMeshShape__MeshSubpartStorage* self, unsigned flags) throw(...) {
    hkpStorageExtendedMeshShape_MeshSubpartStorage_dtor_2a550(self);
    return havok::FreeDestroyed(self, flags);
}
