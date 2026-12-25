// name: HasNamedEntry  // src: GUESS (confidence: low) (linear scan of 16-byte name entries between begin/end pointers, stricmp against argument, returns fo)
#include "types/BSPlatformNamedEntryMap.h"
#include <string.h>
#include "global_names.h"  // global names
// sub_1405841b0: scan 16-byte {name,...} entries in [a1+0x10,a1+0x18) for a2 (stricmp) or null name; returns found flag.
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
extern "C" char DAT_141b58020[];

extern "C" char sub_1405841b0(BSPlatformNamedEntryMap* self /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    const char** entry = (const char**)self->entriesBegin;  // src: GUESS (medium)
    if (entry == (const char**)self->entriesEnd)
        return 0;
    for (;;) {
        const char* entryName = str_Empty_19;  // src: GUESS (medium)
        if (*entry)
            entryName = *entry;
        if (name ? _stricmp(entryName, name) == 0 : *entry == nullptr)
            break;
        entry += 2;
        if (entry == (const char**)self->entriesEnd)
            return 0;
    }
    return 1;
}
