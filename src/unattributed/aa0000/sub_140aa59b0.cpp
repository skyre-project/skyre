// name: hkString::strNcasecmp  // src: FO4_PDB (order: between 140aa5930 and 140aa5ad0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 138, here 138)
// sub_140aa59b0: bounded string compare (a1 vs a2, max a3 bytes) through sub_140aa5790 transform; returns -1/0/1
#include <stdint.h>
#include "skd_ints.h"

extern "C" char hkString_toLower(unsigned int c);  // 140aa5790

extern "C" int sub_140aa59b0(char* str1 /* src: GUESS (medium) */, char* str2 /* src: GUESS (medium) */, int maxLen /* src: GUESS (high) */) {
    s64 limit = maxLen;  // src: GUESS (medium)
    // Offset from str2 to str1, so one index walks both strings.
    long long delta = str1 - str2;  // src: GUESS (low)
    char* cur = str2;  // src: GUESS (medium)
    unsigned long long negBase = 0ULL - (unsigned long long)(uintptr_t)str2;  // src: GUESS (low)
    for (;;) {
        unsigned int c1 = (unsigned char)cur[delta];  // src: GUESS (medium)
        if (!(unsigned char)c1 && !*cur)
            break;
        if ((long long)((uintptr_t)cur + negBase) >= limit)
            break;
        char t1 = hkString_toLower(c1);  // src: GUESS (medium)
        char t2 = hkString_toLower((unsigned char)*cur);  // src: GUESS (medium)
        if (t1 < t2)
            return -1;
        if (t1 > t2)
            return 1;
        ++cur;
    }
    return 0;
}
