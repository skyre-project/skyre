// name: FindEntryNoCase_Advance  // src: GUESS (confidence: medium) (the search of sub_14011b100, but stepping the caller's own iterator)
// Moves *first forward to the first name/value pair with the given name, ignoring case, or to the end of the range.
#include <string.h>
#include "global_names.h"  // global names

struct NamedEntry {
    const char* name;
    const char* value;
};

extern "C" const char DAT_141b58020[];  // ""

static __forceinline bool HasName(const NamedEntry* entry, const char* const* name) {
    const char* entryName = entry->name ? entry->name : str_Empty_19;  // src: GUESS (high)
    return _stricmp(*name ? *name : str_Empty_19, entryName) == 0;
}

extern "C" NamedEntry** sub_14011b720(NamedEntry** result, NamedEntry** first, NamedEntry* const* last, const char* const* name) {
    while (*first != *last && !HasName(*first, name))
        ++*first;
    *result = *first;
    return result;
}
