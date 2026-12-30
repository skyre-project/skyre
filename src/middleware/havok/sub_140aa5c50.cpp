// name: hkString::endsWith  // src: HAVOK_SDK (declared in hkString.h)
// sub_140aa5c50: string ends-with check
#include "skd_ints.h"
extern "C" unsigned long long hkString_strLen(const char* s);  // 140aa5a90

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" bool* sub_140aa5c50(bool* out, const char* s, const char* suffix) {
    int len1 = (int)hkString_strLen(s);
    int len2 = (int)hkString_strLen(suffix);
    if (len1 >= len2) {
        s64 n = len2;
        if (len2 <= 0) {
            *out = true;
            return out;
        }
        const char* tailStart = s + (len1 - len2);
        for (s64 i = 0; i < n; ++i) {
            if (tailStart[i] != suffix[i]) {
                *out = false;
                return out;
            }
        }
        *out = true;
        return out;
    }
    *out = false;
    return out;
}
