// name: StrNICmp  // src: GUESS (confidence: medium) (bounded case-insensitive ASCII compare; maxLen==0 returns negated strlen of str2)
#include "skd_ints.h"
// sub_140cfe300: bounded case-insensitive string compare (ASCII A-Z folded to
// lower case). param_3 == 0 means unbounded-zero-length: returns -strlen(param_2).
extern "C" int sub_140cfe300(const char* str1 /* src: GUESS (medium) */, const char* str2 /* src: GUESS (medium) */, s64 maxLen /* src: GUESS (medium) */) {
    // maxLen == 0: no bound given, result is the negated length of str2
    if (maxLen == 0) {
        s64 len = -1;  // src: GUESS (high)
        do {
            ++len;
        } while (str2[len] != 0);
        return -(int)len;
    }

    const char* s2Cur = str2;  // src: GUESS (high)
    s64 remaining = maxLen;  // src: GUESS (high)
    int raw2, lower1, lower2;  // src: GUESS (low)
    do {
        lower2 = (int)*str1;
        ++str1;
        raw2 = (int)*s2Cur;
        ++s2Cur;
        lower1 = lower2 + 0x20;
        if (0x19 < (unsigned int)(lower2 - 0x41))
            lower1 = lower2;
        lower2 = raw2 + 0x20;
        if (0x19 < (unsigned int)(raw2 - 0x41))
            lower2 = raw2;
        --remaining;
        if (remaining == 0 || lower1 == 0)
            break;
        if (lower1 != lower2)
            return lower1 - lower2;
    } while (*s2Cur != 0);

    // chars matched up to the bound or the end of str2: check whether str2 ended early
    if (lower1 == lower2 && (remaining != 0 || *s2Cur != 0)) {
        s64 len2 = -1;  // src: GUESS (high)
        do {
            ++len2;
        } while (str2[len2] != 0);
        return (int)maxLen - (int)len2;
    }
    return lower1 - lower2;
}
