// name: FindInstalledContent  // src: GUESS (confidence: medium) (looks a ContentId up in both entry lists, following an entry to its main one; callers disable or remove it)
// sub_140a6b3e0: lookup in a1 at +0x10 then +0x28 via sub_140584b00 temp, then release a2.
#include "types/BSPlatformNamedEntry.h"
#include "types/Struct_140a68fd0.h"
struct BSPlatformNamedEntry;

namespace {
// Struct_140a6b3e0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6b3e0_found {
    unsigned char _pad_0[0x30];
    void* names;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    int nameCount;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140a6b3e0_found) == 0x48, "Struct_140a6b3e0_found layout");
}

// Opaque_140a6b3e0_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6b3e0_first;

// Opaque_140a6b3e0_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6b3e0_second;
struct Rec;

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* FindEntryByNameAndId(void* a, void* b);  // 140a76d00
extern "C" BSPlatformNamedEntry* FindEntryByName_76ee0(const char* a, void* b);  // 140a76ee0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

namespace {
struct Scratch {
    char d[64];
    ~Scratch() {}
};
}

extern "C" void* sub_140a6b3e0(char* container /* src: GUESS (medium) */, Rec* key /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: key -> Rec)
    Scratch keyCopy;  // src: GUESS (medium) temp copy of the key record
    Opaque_140a6b3e0_first* first = (Opaque_140a6b3e0_first*)BSPlatform_ContentId_ContentId_Copy(&keyCopy, key);  // src: GUESS (medium)
    Struct_140a6b3e0_found* found = (Struct_140a6b3e0_found*)FindEntryByNameAndId(first, container + 0x10);  // src: GUESS (medium)
    if (found) {
        if (found->nameCount)
            found = (Struct_140a6b3e0_found*)FindEntryByName_76ee0((const char*)*(void**)found->names, container + 0x10);  // src: GUESS (low)
        if (!found) {
            Opaque_140a6b3e0_second* second = (Opaque_140a6b3e0_second*)BSPlatform_ContentId_ContentId_Copy(&keyCopy, key);  // src: GUESS (low)
            found = (Struct_140a6b3e0_found*)FindEntryByNameAndId(second, container + 0x28);  // src: GUESS (low)
        }
    }
    BSPlatform_ContentId_dtor(key);  // release the key after lookup
    return found;  // src: GUESS (low)
}
