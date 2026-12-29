// name: WStrNiCmp  // src: GUESS (confidence: low) (bounded wide-char loop folding both strings via sub_140cfc3e0, returns first-diff or length delta)
#include "skd_ints.h"
// sub_140e46c70: bounded case-insensitive wide-string compare using sub_140cfc3e0 as the per-char fold
extern "C" unsigned int G_towlower(unsigned short c);  // 140cfc3e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140e46c70(s64 str1Base /* src: GUESS (low) */, s64 len /* src: GUESS (medium) */, unsigned short* str2 /* src: GUESS (medium) */, s64 maxLen /* src: GUESS (medium) */) {
    s64 remaining = maxLen;  // src: GUESS (medium) bound on compared chars
    unsigned short* cursor = str2;  // src: GUESS (medium) cursor into second string
    s64 n = len;  // src: GUESS (medium) chars left in first string
    if (!len)
        return -(int)maxLen;
    s64 off = str1Base - (long long)str2;  // src: GUESS (low) distance from str2 to first string [retyped off -> s64: GUESS (confidence: low), read off the code]
    int maxLenInt = maxLen;  // src: GUESS (medium) 32-bit copy of bound for length result
    int lenInt = len;  // src: GUESS (medium) 32-bit copy of length for length result
    int fold1, fold2;  // src: GUESS (medium) case-folded chars of each string
    do {
        fold1 = G_towlower(*(unsigned short*)((char*)cursor + off));
        fold2 = G_towlower(*cursor++);
        if (!--n || !fold1)
            break;
        if (fold1 != fold2)
            return fold1 - fold2;
        --remaining;
    } while (remaining);
    // equal prefix: report length difference if either side has leftovers
    if (fold1 == fold2 && (n || remaining))
        return lenInt - maxLenInt;
    return fold1 - fold2;
}
