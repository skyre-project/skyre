// name: hkpCharacterProxyCinfo::~hkpCharacterProxyCinfo  // src: EXE (RTTI: slot 0 of hkpCharacterProxyCinfo's vtable, the deleting destructor)
// Destroys the character proxy cinfo and, if the flags say so, frees its memory.
#include "types/hkpCharacterProxyCinfo.h"
#include "havok_object.h"

extern "C" hkpCharacterProxyCinfo* sub_140b15ae0(hkpCharacterProxyCinfo* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
