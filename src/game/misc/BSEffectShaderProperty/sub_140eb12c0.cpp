// name: BSFixedString::NotEqual  // src: GUESS (confidence: medium) (case-insensitive _stricmp against a C string, null-handling, returns true when strings differ)
// sub_140eb12c0 -- BSFixedString "differs from C string" test: case-insensitive compare of the
// held string against a C string; a null held string differs from any non-null string.
#include <string.h>

extern "C" bool sub_140eb12c0(const char** self, const char* other /* src: GUESS (medium) */) {
    // held string of the BSFixedString
    const char* mine = *self;  // src: GUESS (high)
    if (!mine)
        return other != nullptr;
    if (other)
        return _stricmp(mine, other) != 0;
    return true;
}
