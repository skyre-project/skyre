// name: BSstristr  // src: LE_MAP (?BSstristr@@YAPBDPBD0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 5.6)
#include <string.h>
#include "skd_ints.h"
// sub_140226a70: case-insensitive strstr(haystack a1, needle a2); returns match pointer or 0
extern "C" __declspec(dllimport) int tolower(int c);

// body: MUDCRAB (unmapped/support/FreeFunction_226a70.cpp)
extern "C" char* sub_140226a70(char* haystack /* src: GUESS (high) */, char* needle /* src: GUESS (high) */) {
    const int length = (int)strlen(haystack);
    const int partLength = (int)strlen(needle);
    for (int i = 0; i < length - partLength + 1; ++i) {
        int same = 0;
        while (same < partLength && tolower(haystack[i + same]) == tolower(needle[same]))
            ++same;
        if (same == partLength)
            return &haystack[i];
    }
    return nullptr;
}
