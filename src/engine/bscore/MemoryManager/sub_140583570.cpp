// name: BSString::EqualsNoCase  // src: GUESS (confidence: medium) (_stricmp of the string at offset 0 with a text; a null text matches only an empty string)
#include <string.h>
#include "global_names.h"  // global names
// sub_140583570: returns (*a1 or Default) stricmp a2 == 0 if a2 set, else (*a1 == NULL).
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" char DAT_141b58020[];

extern "C" bool sub_140583570(const char** slot /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    const char* value = *slot;  // src: GUESS (high)
    const char* str = str_Empty_19;  // src: GUESS (medium) default string when slot is empty
    if (value)
        str = value;
    if (name)
        return _stricmp(str, name) == 0;
    return value == 0;  // src: GUESS (low)
}
