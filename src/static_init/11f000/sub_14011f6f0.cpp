// name: StringUtil_CompareRangesCaseInsensitive  // src: GUESS (confidence: medium) (compares two char ranges by length then tolower per char, returns bool)
#include "skd_ints.h"
extern "C" __declspec(dllimport) int tolower(int);

// case-insensitive equality of two char ranges [a,b) and [c,d)
extern "C" char sub_14011f6f0(const char* a, const char* b, const char* c, const char* d) {
    if ((b - a) != (d - c))
        return 0;
    const char* p = a;
    if (p == b)
        return 1;
    s64 off = c - a;
    do {
        int v8 = p[off];
        int v9 = tolower(*p);
        if (v9 != tolower(v8))
            return 0;
        ++p;
    } while (p != b);
    return 1;
}
