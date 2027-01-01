// name: hkDefaultClassNameRegistry::~hkDefaultClassNameRegistry  // src: EXE (RTTI: slot 0 of hkDefaultClassNameRegistry's vtable, the deleting destructor)
// Destroys the default class name registry and, if the flags say so, frees its memory.
#include "types/hkDefaultClassNameRegistry.h"
#include "havok_object.h"

extern "C" void hkCachedHashMap_dtor_b55b0(void* map);  // 140ab55b0: the destructor of a string map

extern "C" hkDefaultClassNameRegistry* sub_140b2e700(hkDefaultClassNameRegistry* self, unsigned flags) throw(...) {
    hkCachedHashMap_dtor_b55b0(&self->map);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
