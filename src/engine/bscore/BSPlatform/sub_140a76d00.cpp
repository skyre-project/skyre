// name: FindEntryByNameAndId  // src: GUESS (confidence: medium) (linear scan of pointer array matching entry+0x50 name case-insensitively and entry+0x48 id, releases)
// sub_140a76d00 -- find an entry in the pointer array a2 (count @+0x10) whose name (entry+0x50, case-insensitive vs a1+8)
// and id (entry+0x48 vs a1[0]) match; releases the search key a1 (sub_14125ad10) and returns the entry or 0.
#include "types/BSPlatformNamedEntryArray.h"
#include "types/Struct_140a68fd0.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a76d00_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a76d00_entry {
    unsigned char _pad_0[0x48];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
    void* entryName;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140a76d00_entry) == 0x58, "Struct_140a76d00_entry layout");
}

namespace {
// Struct_140a76d00_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a76d00_key {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a76d00_key) == 0x10, "Struct_140a76d00_key layout");
}

extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char DAT_141b58020[];

extern "C" Struct_140a68fd0* sub_140a76d00(Struct_140a76d00_key* key /* src: GUESS (medium) */, BSPlatformNamedEntryArray* entries /* src: GUESS (medium) */) {
    unsigned idx = 0;  // src: GUESS (high) (loop index over entries)
    if (entries->count) {
        for (;;) {
            const char* entryName = str_Empty_19;  // src: GUESS (medium) (default empty name)
            const char* keyName = str_Empty_19;  // src: GUESS (medium) (default empty name)
            Struct_140a76d00_entry* entry = (Struct_140a76d00_entry*)((long long*)entries->data)[(unsigned long long)idx];  // src: GUESS (medium) (current entry pointer)
            if (entry->entryName)
                entryName = (const char*)entry->entryName;
            long long keyNamePtr = (long long)key->name;  // src: GUESS (medium) (key name pointer)
            if (keyNamePtr)
                keyName = (const char*)key->name;
            bool namesMatch = entryName ? (_stricmp(keyName, entryName) == 0) : (keyNamePtr == 0);  // src: GUESS (medium) (case-insensitive name compare)
            if (namesMatch && key->unk00 == entry->unk48)
                break;
            idx = idx + 1;
            if (idx >= entries->count)
                goto notfound;
        }
        {
            Struct_140a68fd0* found = (Struct_140a68fd0*)((long long*)entries->data)[(unsigned long long)idx];  // src: GUESS (high) (matched entry to return) [retyped found -> Struct_140a68fd0: GUESS (confidence: low), read off the code]
            BSPlatform_ContentId_dtor(key);
            return found;  // src: GUESS (low)
        }
    }
notfound:
    BSPlatform_ContentId_dtor(key);
    return nullptr;
}
