// name: BSFixedString::EqualsNoCase  // src: GUESS (confidence: medium) (derefs one-pointer string handle, compares with _stricmp, null-aware; fixed-string-like comparator)
// sub_140eb1280 -- case-insensitive equality of the C string held at *a (a one-pointer string
// handle) against a C string b.  Two nulls compare equal; null vs non-null is unequal.
#include <string.h>

extern "C" bool sub_140eb1280(const char** handle /* src: GUESS (medium) */,
                              const char* other /* src: GUESS (medium) */) {
    const char* str = *handle;  // src: GUESS (high)
    if (str) {
        if (other) return _stricmp(str, other) == 0;
        return false;
    }
    return other == 0;  // src: GUESS (low)
}
