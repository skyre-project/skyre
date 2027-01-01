// name: hkIArchive::~hkIArchive  // src: EXE (RTTI: slot 0 of hkIArchive's vtable, the deleting destructor)
// Destroys the iarchive and, if the flags say so, frees its memory.
#include "types/hkIArchive.h"
#include "havok_object.h"

extern "C" void hkIArchive_dtor_c0580(hkIArchive* self);  // 140cc0580: hkIArchive::~hkIArchive

extern "C" hkIArchive* sub_140cc0770(hkIArchive* self, unsigned flags) throw(...) {
    hkIArchive_dtor_c0580(self);
    return havok::FreeDestroyed(self, flags);
}
