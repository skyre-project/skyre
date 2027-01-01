// name: hkClassNameRegistry::~hkClassNameRegistry  // src: EXE (RTTI: slot 0 of hkClassNameRegistry's vtable, the deleting destructor)
// Destroys the class name registry and, if the flags say so, frees its memory.
#include "types/hkClassNameRegistry.h"
#include "havok_object.h"

extern "C" hkClassNameRegistry* sub_140b2eaa0(hkClassNameRegistry* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
