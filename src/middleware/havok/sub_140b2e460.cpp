// name: hkDynamicClassNameRegistry::~hkDynamicClassNameRegistry  // src: EXE (RTTI: slot 0 of hkDynamicClassNameRegistry's vtable, the deleting destructor)
// Destroys the dynamic class name registry and, if the flags say so, frees its memory.
#include "types/hkDynamicClassNameRegistry.h"
#include "havok_object.h"

extern "C" void hkCachedHashMap_dtor_b55b0(void* map);  // 140ab55b0: the destructor of a string map

extern "C" hkDynamicClassNameRegistry* sub_140b2e460(hkDynamicClassNameRegistry* self, unsigned flags) throw(...) {
    hkCachedHashMap_dtor_b55b0(&self->map);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
