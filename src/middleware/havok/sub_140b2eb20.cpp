// name: hkTypeInfoRegistry::~hkTypeInfoRegistry  // src: EXE (RTTI: slot 0 of hkTypeInfoRegistry's vtable, the deleting destructor)
// Destroys the type info registry and, if the flags say so, frees its memory.
#include "types/hkTypeInfoRegistry.h"
#include "havok_object.h"

extern "C" void hkCachedHashMap_dtor_b55b0(void* map);  // 140ab55b0: the destructor of a string map

extern "C" hkTypeInfoRegistry* sub_140b2eb20(hkTypeInfoRegistry* self, unsigned flags) throw(...) {
    hkCachedHashMap_dtor_b55b0(&self->map);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
