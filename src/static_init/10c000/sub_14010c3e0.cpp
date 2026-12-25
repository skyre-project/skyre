// name: CompareOptionalStringsNoCase  // src: GUESS (confidence: medium) (case-insensitive _stricmp on two pointers, null replaced by a default global string)
// Equality of two strings without regard to case; a null pointer counts as the empty string.
#include <string.h>

static __forceinline const char* OrEmpty(const char* text) {
    return text ? text : "";
}

extern "C" bool sub_14010c3e0(const char* const* a, const char* const* b) {
    return _stricmp(OrEmpty(*b), OrEmpty(*a)) == 0;
}
