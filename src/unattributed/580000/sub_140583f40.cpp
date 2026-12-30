// name: FindEntryByName  // src: GUESS (confidence: low) (scans begin/end range at +0x18/+0x20, case-insensitive strcmp on entry name, "Default" fallback)
// sub_140583f40: scan [a1+0x18, a1+0x20) for entry whose name (or "Default") matches a2 case-insensitively (null a2 matches null name); returns entry or nullptr.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140583f40_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140583f40_container {
    unsigned char _pad_0[0x18];
    void* first;                        // 18  src: GUESS (medium)
    void* last;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140583f40_container) == 0x28, "Struct_140583f40_container layout");
}

extern "C" char DAT_141b58020[];

extern "C" const char** sub_140583f40(Struct_140583f40_container* container /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */) {
    const char*** entry = (const char***)container->first;  // src: GUESS (medium)
    if (entry == (const char***)container->last)
        return nullptr;
    for (;;) {
        const char** entryData = *entry;  // src: GUESS (low) unused in logic, kept for identical codegen
        const char* entryName = str_Empty_19;  // src: GUESS (medium) default name when entry has none
        const char* entryNamePtr = **entry;  // src: GUESS (medium) raw name pointer of this entry
        if (entryNamePtr)
            entryName = **entry;
        // a null search name only matches an entry with a null name
        if (name ? _stricmp(entryName, name) == 0 : entryNamePtr == nullptr)
            break;
        if (++entry == (const char***)container->last)
            return nullptr;
    }
    return *entry;  // src: GUESS (low)
}
