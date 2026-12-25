// name: FindEntryNoCase  // src: GUESS (confidence: medium) (linear scan of name/value pairs with _stricmp, a null name counts as the empty string)
// Finds the first name/value pair with the given name, ignoring case. Returns the end of the range if there is none.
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

extern "C" NamedEntry** sub_14011b100(NamedEntry** result, NamedEntry* const* first, NamedEntry* const* last, const char* const* name) {
    NamedEntry* const end = *last;  // src: GUESS (high)
    NamedEntry* entry = *first;     // src: GUESS (high)
    while (entry != end && !HasName(entry, name))
        ++entry;
    *result = entry;
    return result;
}
