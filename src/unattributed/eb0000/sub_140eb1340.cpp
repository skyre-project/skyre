// name: StrNotEqualNoCase  // src: GUESS (confidence: medium) (returns !_stricmp with null checks; reads string through a char** reference)
#include <string.h>
// sub_140eb1340: case-insensitive string inequality with null handling (bool result).
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);

extern "C" bool sub_140eb1340(const char* other /* src: GUESS (medium) */, const char** ref /* src: GUESS (medium) */) {
    const char* str = *ref;  // src: GUESS (medium) current string pointer read from the reference
    if (str) {
        if (other)
            return _stricmp(str, other) != 0;
        return true;
    }
    return other != nullptr;
}
