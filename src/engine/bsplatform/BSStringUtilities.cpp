// BSStringUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStringUtilities.h
#include "types/BSStringUtilities.h"
#include <cstring>
#include <intrin.h>
#include "skd_ints.h"

// sub_140ce76d0  name: BSStringUtilities::IsNumericString  // src: LE_MAP (?IsNumericString@BSStringUtilities@@YA_NPBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ce76d0: validates if a null-terminated string is a numeric literal (digits, optional leading '-', at most one '.')
// static
bool BSStringUtilities::IsNumericString(const char* str /* src: GUESS (high) */) {
    SKD_FN(140ce76d0);
    bool valid = true;  // src: GUESS (medium)
    bool has_dot = false;  // src: GUESS (high)
    bool is_first = true;  // src: GUESS (high)
    while (str && *str) {
        char c = *str;  // src: GUESS (high)
        if (c == '.') {
            valid = !has_dot;
            has_dot = true;
        } else if ((unsigned char)(c - '0') <= 9 || (is_first && c == '-')) {
            valid = true;
        } else {
            valid = false;
        }
        ++str;
        is_first = false;
        if (!valid)
            break;
    }
    return valid;
}

// sub_140ce7820  name: BSStringUtilities::FindStrippedEnds  // src: FO4_PDB (?FindStrippedEnds@BSStringUtilities@@YA_NPEBDAEA_K1@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 4.0 above the next one)
// static
// body: MUDCRAB (unmapped/support/FreeFunction_ce7820.cpp)
bool BSStringUtilities::FindStrippedEnds(char* str /* src: GUESS (high) */, u64* firstIndex /* src: GUESS (medium) */, u64* lastIndex /* src: GUESS (medium) */) {
    SKD_FN(140ce7820);
    bool found = false;  // src: GUESS (high) return value
    if (str) {
        const u64 length = std::strlen(str);
        u64 last = 0;  // src: GUESS (medium) highest index of a non-whitespace char seen
        u64 first = length;  // src: GUESS (medium) lowest index of a non-whitespace char seen
        for (u64 index = 0; index < length; ++index) {  // src: GUESS (high) loop index
            switch (str[index]) {
            case '\t':
            case '\n':
            case '\r':
            case ' ':
                break;
            default:
                first = first < index ? first : index;
                last = last > index ? last : index;
                break;
            }
        }
        if (first <= last && first < length) {
            *firstIndex = first;
            *lastIndex = last;
            found = true;
        }
    }
    return found;
}
