// name: DeactivateNamedEntry  // src: GUESS (confidence: low) (looks up self+0x10 then self+0x28 in container, calls two helpers on the hit, then tail-calls 6a940;)
// sub_140a68370: lookup a1+0x10 / a1+0x28 in a2; if found, call 77390 and 76bb0; tail-call 6a940(a1).
#include "types/Struct_140a6aac0.h"
#include "types/BSPlatformNamedEntry.h"
struct BSPlatformNamedEntry;
struct BSPlatformNamedEntryArray;

namespace {
// Struct_140a68370_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a68370_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a68370_self) == 0x30, "Struct_140a68370_self layout");
}
extern "C" BSPlatformNamedEntry* FindEntryByName_76ee0(const char* a, void* b);  // 140a76ee0
extern "C" char SetContentEntryEnabled(void* p, char z);  // 140a77390
extern "C" void RemoveInstalledContentEntry(void* p, BSPlatformNamedEntryArray* q, char b);  // 140a76bb0
extern "C" long long RefreshActivePlugins(void* a);  // 140a6a940

extern "C" __int64 sub_140a68370(Struct_140a6aac0* self /* src: GUESS (medium) */, void* container /* src: GUESS (low) */) {
    BSPlatformNamedEntry* found = FindEntryByName_76ee0((const char*)container, ((Struct_140a68370_self*)self)->unk10);  // src: GUESS (medium)
    if (!found) {
        // Fall back to the second key at +0x28.
        found = FindEntryByName_76ee0((const char*)container, ((Struct_140a68370_self*)self)->unk28);
        if (!found) return RefreshActivePlugins(self);
    }
    SetContentEntryEnabled(found, 0);
    RemoveInstalledContentEntry(found, (BSPlatformNamedEntryArray*)((Struct_140a68370_self*)self)->unk10, true);
    return RefreshActivePlugins(self);
}
