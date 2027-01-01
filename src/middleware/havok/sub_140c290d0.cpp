// name: hkpStorageMeshShape::~hkpStorageMeshShape  // src: EXE (RTTI: slot 0 of hkpStorageMeshShape's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpStorageMeshShape.h"
#include "havok_b_delete.h"

extern "C" void hkpStorageMeshShape_dtor_28660(hkpStorageMeshShape* self);  // 140c28660

extern "C" hkpStorageMeshShape* sub_140c290d0(hkpStorageMeshShape* self, unsigned flags) throw(...) {
    hkpStorageMeshShape_dtor_28660(self);  // ~hkpStorageMeshShape
    havok::FinishDelete(self, flags, 0x90);
    return self;
}
