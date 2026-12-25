// name: BSstristr  // src: LE_MAP (?BSstristr@@YAPBDPBD0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 5.6)
#include <string.h>
#include "skd_ints.h"
// sub_140226a70: case-insensitive strstr(haystack a1, needle a2); returns match pointer or 0
extern "C" __declspec(dllimport) int tolower(int c);

extern "C" char* sub_140226a70(char* haystack /* src: GUESS (high) */, char* needle /* src: GUESS (high) */) {
    u64 haystackLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    u64 needleLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    do {
        ++needleLen;
    } while (needle[needleLen]);
    int matchIndex = 0;  // src: GUESS (medium)
    int savedIndex = 0;  // src: GUESS (low)
    do {
        ++haystackLen;
    } while (haystack[haystackLen]);
    long long startLimit = (long long)(1 - (int)needleLen + (int)haystackLen);  // src: GUESS (medium)
    s64 limitCopy = startLimit;  // src: GUESS (low)
    if (startLimit <= 0)
        return 0;
    s64 startOffset = 0;  // src: GUESS (medium)
    long long diff = (long long)(haystack - needle);  // src: GUESS (medium)
    s64 diffCopy = diff;  // src: GUESS (low)
    while (1) {
        int matched = 0;  // src: GUESS (medium)
        if ((int)needleLen > 0) {
            char* needleCur = needle;  // src: GUESS (medium)
            s64 haystackPos = diff + startOffset;  // src: GUESS (medium)
            do {
                int hayChar = tolower(needleCur[haystackPos]);  // src: GUESS (medium)
                if (hayChar != tolower(*needleCur))
                    break;
                ++needleCur;
                ++matched;
            } while ((long long)(needleCur - needle) < (int)needleLen);
            matchIndex = savedIndex;
            diff = diffCopy;
            startLimit = limitCopy;
        }
        if (matched == (int)needleLen)
            break;
        ++matchIndex;
        ++startOffset;
        savedIndex = matchIndex;
        if (startOffset >= startLimit)
            return 0;
    }
    return haystack + matchIndex;
}
