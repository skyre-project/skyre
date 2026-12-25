// name: FindNameEntry  // src: GUESS (confidence: low) (linear scan over pointer pairs with _stricmp on a name key, returns iterator)
// std::find over a range of strings, without regard to case. The result also goes into the caller's `first`.
#include "bs_string_raw.h"

extern "C" BSStringRaw** sub_14011a720(BSStringRaw** result, BSStringRaw** first, BSStringRaw* const* last, const BSStringRaw* wanted) {
    BSStringRaw* entry = *first;
    while (entry != *last && !wanted->EqualsNoCase(entry->data))
        ++entry;
    *result = entry;
    *first = entry;
    return result;
}
