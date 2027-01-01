// name: hkTrackerTypeTreeTextCache::~hkTrackerTypeTreeTextCache  // src: EXE (RTTI: slot 0 of hkTrackerTypeTreeTextCache's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkTrackerTypeTreeTextCache.h"
#include "havok_b_delete.h"

extern "C" void hkTrackerTypeTreeTextCache_dtor_b4f80(hkTrackerTypeTreeTextCache* self);  // 140ab4f80

extern "C" hkTrackerTypeTreeTextCache* sub_140ab5070(hkTrackerTypeTreeTextCache* self, unsigned flags) throw(...) {
    hkTrackerTypeTreeTextCache_dtor_b4f80(self);  // the destructor proper
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
