// name: FindNamedEntry  // src: GUESS (confidence: medium) (linear scan of array at +0x10 count, compares name at entry+0x20 with strcmp, returns match or NULL)
// sub_140a77060: linear search of named entries (name at +0x20, default string) for a1; returns matching entry or NULL.
#include "types/Struct_140a77060.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a77060_entryList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a77060_entryList {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140a77060_entryList) == 0x18, "Struct_140a77060_entryList layout");
}

extern "C" char DAT_141b58020[];

extern "C" void* sub_140a77060(const char* name /* src: GUESS (high) */, Struct_140a77060_entryList* entryList /* src: GUESS (medium) */) {
    unsigned int entryCount = entryList->entryCount;  // count at +0x10 (src: GUESS (low))
    unsigned int index = 0;  // src: GUESS (high)
    if (!entryCount)
        return 0;
    char* entries = (char*)entryList->entries;  // src: GUESS (medium)
    while (1) {
        Struct_140a77060* entry = (Struct_140a77060*)*(char**)(entries + 8 * (ptrdiff_t)index);  // src: GUESS (medium)
        const char* candidateName = str_Empty_19;  // src: GUESS (medium)
        // fall back to the default string when the entry has no name
        if (entry->unk20)
            candidateName = (const char*)entry->unk20;
        ptrdiff_t delta = name - candidateName;  // src: GUESS (medium)
        int ch, diff;  // src: GUESS (low)
        do {
            ch = (unsigned char)candidateName[delta];
            diff = (unsigned char)*candidateName - ch;
            if (diff)
                break;
            ++candidateName;
        } while (ch);
        if (!diff)
            return entry;  // src: GUESS (low)
        index = index + 1;
        if (index >= entryCount)
            return 0;
    }
}
