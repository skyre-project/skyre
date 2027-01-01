// name: hkOArchive::~hkOArchive  // src: EXE (RTTI: slot 0 of hkOArchive's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkOArchive.h"
#include "havok_b_delete.h"

extern "C" void hkOArchive_dtor_b78d0(hkOArchive* self);  // 140ab78d0

extern "C" hkOArchive* sub_140ab7ee0(hkOArchive* self, unsigned flags) throw(...) {
    hkOArchive_dtor_b78d0(self);  // ~hkOArchive
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
