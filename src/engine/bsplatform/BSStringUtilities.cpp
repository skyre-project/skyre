// BSStringUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStringUtilities.h
#include "types/BSStringUtilities.h"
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
char BSStringUtilities::FindStrippedEnds(char* str /* src: GUESS (high) */, u64* firstIndex /* src: GUESS (medium) */, u64* lastIndex /* src: GUESS (medium) */) {
    SKD_FN(140ce7820);
    u64 length;  // src: GUESS (high) strlen result
    u64 lastNonWs;  // src: GUESS (medium) highest index of a non-whitespace char seen
    u64 firstNonWs;  // src: GUESS (medium) lowest index of a non-whitespace char seen
    u64 i;  // src: GUESS (high) loop index
    long long wsMask;  // src: GUESS (high) bitmask of whitespace chars (bits 9, 10, 13, 32)
    unsigned char ch;  // src: GUESS (high) current character
    u64 minCandidate;  // src: GUESS (medium) new firstNonWs candidate
    u64 maxCandidate;  // src: GUESS (medium) new lastNonWs candidate
    char result;  // src: GUESS (high) return value
    if (!str)
        goto LABEL_17;
    length = 0xFFFFFFFFFFFFFFFFULL;
    do
        ++length;
    while (str[length]);
    lastNonWs = 0;
    firstNonWs = length;
    i = 0;
    if (length) {
        wsMask = 0x100002600LL;
        do {
            ch = (unsigned char)str[i];
            // Non-whitespace: byte above 0x20, or outside the whitespace mask.
            if (ch > 0x20u || !_bittest64(&wsMask, (char)ch)) {
                minCandidate = i;
                if (firstNonWs < i)
                    minCandidate = firstNonWs;
                firstNonWs = minCandidate;
                maxCandidate = i;
                if (lastNonWs > i)
                    maxCandidate = lastNonWs;
                lastNonWs = maxCandidate;
            }
            ++i;
        } while (i < length);
        if (firstNonWs <= lastNonWs && firstNonWs < length) {
            *firstIndex = firstNonWs;
            *lastIndex = lastNonWs;
            result = 1;
            return result;
        }
    }
LABEL_17:
    result = 0;
    return result;
}
