// name: hkpContactMgrFactory::~hkpContactMgrFactory  // src: EXE (RTTI: slot 0 of hkpContactMgrFactory's vtable, the deleting destructor)
// Destroys the contact mgr factory and, if the flags say so, frees its memory.
#include "types/hkpContactMgrFactory.h"
#include "havok_object.h"

extern "C" hkpContactMgrFactory* sub_140b5ca30(hkpContactMgrFactory* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
