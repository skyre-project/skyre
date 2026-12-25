// name: LookupEntryFlag  // src: GUESS (confidence: low) (two keyed lookups at table+0x10 and table+0x28; returns byte at entry+0xAA or a bool fallback)
// sub_140a691e0: resolve a2 through two lookups at a1+0x10 / a1+0x28, return flag byte, then release a2.
#include "types/Struct_140a68fd0.h"

// Opaque_140a691e0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a691e0_resolved;

// Opaque_140a691e0_resolvedAlt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a691e0_resolvedAlt;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* FindEntryByNameAndId(void* obj, void* key);  // 140a76d00
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

namespace {
struct Scope {
    char* self;
    char buf[48];
    ~Scope() { BSPlatform_ContentId_dtor(self); }
};
}

extern "C" long long sub_140a691e0(char* table /* src: GUESS (low) */, char* key /* src: GUESS (low) */) {
    Scope s;
    s.self = key;
    unsigned char flag;  // src: GUESS (low)
    // copy key into scope buffer (Rec_CopyConstruct)
    Opaque_140a691e0_resolved* resolved = (Opaque_140a691e0_resolved*)BSPlatform_ContentId_ContentId_Copy(s.buf, key);  // src: GUESS (low)
    // primary lookup (FindEntryByNameAndId) at table+0x10
    Struct_140a68fd0* entry = (Struct_140a68fd0*)FindEntryByNameAndId(resolved, table + 0x10);  // src: GUESS (low)
    if (entry) {
        flag = entry->unkAA;
    } else {
        // fallback: second copy and lookup at table+0x28, reduced to a bool
        Opaque_140a691e0_resolvedAlt* resolvedAlt = (Opaque_140a691e0_resolvedAlt*)BSPlatform_ContentId_ContentId_Copy(s.buf, key);  // src: GUESS (low)
        flag = FindEntryByNameAndId(resolvedAlt, table + 0x28) != 0;  // src: GUESS (low)
    }
    return flag;  // src: GUESS (low)
}
