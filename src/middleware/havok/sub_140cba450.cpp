// name: hkPlatformObjectWriter::~hkPlatformObjectWriter  // src: EXE (RTTI: slot 0 of hkPlatformObjectWriter's vtable, the deleting destructor)
// Destroys the platform object writer and, if the flags say so, frees its memory.
#include "types/hkPlatformObjectWriter.h"
#include "havok_object.h"

extern "C" void hkPlatformObjectWriter_dtor_ba110(hkPlatformObjectWriter* self);  // 140cba110: hkPlatformObjectWriter::~hkPlatformObjectWriter

extern "C" hkPlatformObjectWriter* sub_140cba450(hkPlatformObjectWriter* self, unsigned flags) throw(...) {
    hkPlatformObjectWriter_dtor_ba110(self);
    return havok::FreeDestroyed(self, flags);
}
