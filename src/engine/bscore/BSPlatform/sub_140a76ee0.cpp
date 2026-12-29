// name: FindEntryByName  // src: GUESS (confidence: medium) (linear scan of count-bounded array, compares each entry's name at +0x10 empty falls back to default,)
// sub_140a76ee0: linear search of a named-entry array (name at +0x10, null -> Default) for a matching string; returns entry or NULL
#include "types/BSPlatformNamedEntry.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b58020[];

namespace {
struct NameArr {
    void** data;
    char pad[8];
    unsigned count;
};

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" BSPlatformNamedEntry* sub_140a76ee0(char* name /* src: GUESS (high) */, NameArr* arr /* src: GUESS (high) */) {
    unsigned count = arr->count;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    if (!count)
        return nullptr;
    void** data = arr->data;  // src: GUESS (medium)
    BSPlatformNamedEntry* entry;  // src: GUESS (medium)
    for (;;) {
        entry = (BSPlatformNamedEntry*)data[index];
        // empty name falls back to the default string
        const char* entryName = str_Empty_19;  // src: GUESS (medium)
        if (entry->name)
            entryName = (const char*)entry->name;
        long long offset = name - entryName;  // src: GUESS (medium)
        int compareChar, diff;  // src: GUESS (medium)
        // byte-wise string compare; stops at first mismatch or NUL
        do {
            compareChar = (unsigned char)entryName[offset];
            diff = (unsigned char)*entryName - compareChar;
            if (diff)
                break;
            ++entryName;
        } while (compareChar);
        if (!diff)
            break;
        index = index + 1;
        if (index >= count)
            return nullptr;
    }
    return entry;  // src: GUESS (low)
}
