// name: hkDummySingleton::~hkDummySingleton  // src: EXE (RTTI: slot 0 of hkDummySingleton's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkDummySingleton.h"
#include "havok_b_delete.h"

extern "C" hkDummySingleton* sub_140ab3e30(hkDummySingleton* self, unsigned flags) throw(...) {
    havok::ResetToBaseObject(self);
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
