// name: hkpStorageMeshShape::SubpartStorage::~SubpartStorage  // src: EXE (RTTI: slot 0 of hkpStorageMeshShape::SubpartStorage's vtable, the deleting destructor)
// Destroys the subpart storage and, if the flags say so, frees its memory.
#include "types/hkpStorageMeshShape__SubpartStorage.h"
#include "havok_object.h"

extern "C" void hkpStorageMeshShape_SubpartStorage_dtor_28e20(hkpStorageMeshShape__SubpartStorage* self);  // 140c28e20: hkpStorageMeshShape::SubpartStorage::~SubpartStorage

extern "C" hkpStorageMeshShape__SubpartStorage* sub_140c29050(hkpStorageMeshShape__SubpartStorage* self, unsigned flags) throw(...) {
    hkpStorageMeshShape_SubpartStorage_dtor_28e20(self);
    return havok::FreeDestroyed(self, flags);
}
