// name: hkPlatformObjectWriter::Cache::~Cache  // src: EXE (RTTI: slot 0 of hkPlatformObjectWriter::Cache's vtable, the deleting destructor)
// Destroys the cache and, if the flags say so, frees its memory.
#include "types/hkPlatformObjectWriter__Cache.h"
#include "havok_object.h"

extern "C" void hkPlatformObjectWriter_Cache_dtor_b9e50(hkPlatformObjectWriter__Cache* self);  // 140cb9e50: hkPlatformObjectWriter::Cache::~Cache

extern "C" hkPlatformObjectWriter__Cache* sub_140cba350(hkPlatformObjectWriter__Cache* self, unsigned flags) throw(...) {
    hkPlatformObjectWriter_Cache_dtor_b9e50(self);
    return havok::FreeDestroyed(self, flags);
}
