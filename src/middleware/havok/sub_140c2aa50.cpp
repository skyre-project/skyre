// name: hkpStorageExtendedMeshShape::ShapeSubpartStorage::~ShapeSubpartStorage  // src: EXE (RTTI: slot 0 of hkpStorageExtendedMeshShape::ShapeSubpartStorage's vtable, the deleting destructor)
// Destroys the shape subpart storage and, if the flags say so, frees its memory.
#include "types/hkpStorageExtendedMeshShape__ShapeSubpartStorage.h"
#include "havok_object.h"

extern "C" void hkpStorageExtendedMeshShape_ShapeSubpartStorage_dtor_2a780(hkpStorageExtendedMeshShape__ShapeSubpartStorage* self);  // 140c2a780: hkpStorageExtendedMeshShape::ShapeSubpartStorage::~ShapeSubpartStorage

extern "C" hkpStorageExtendedMeshShape__ShapeSubpartStorage* sub_140c2aa50(hkpStorageExtendedMeshShape__ShapeSubpartStorage* self, unsigned flags) throw(...) {
    hkpStorageExtendedMeshShape_ShapeSubpartStorage_dtor_2a780(self);
    return havok::FreeDestroyed(self, flags);
}
