// name: hkxMeshSection::~hkxMeshSection  // src: EXE (RTTI: slot 0 of hkxMeshSection's vtable, the deleting destructor)
// Destroys the mesh section and, if the flags say so, frees its memory.
#include "types/hkxMeshSection.h"
#include "havok_object.h"

extern "C" void hkxMeshSection_dtor_47db0(hkxMeshSection* self);  // 140c47db0: hkxMeshSection::~hkxMeshSection

extern "C" hkxMeshSection* sub_140c48be0(hkxMeshSection* self, unsigned flags) throw(...) {
    hkxMeshSection_dtor_47db0(self);
    return havok::FreeDestroyed(self, flags);
}
