// name: StringFindFirstOf  // src: GUESS (confidence: medium) (resolves SSO-or-heap buffers of both strings capacity at [3] >= 0x10, then forwards data, length and)
#include <windows.h>

extern "C" long long FindFirstNotOf(const unsigned char* s, long long n, long long, const unsigned char* set, long long setLen);  // 14013c390

// String compare/search helper: resolves SSO-or-heap data pointers for two string objects and forwards to sub_14013c390.
extern "C" long long sub_14013a0b0(void* leftStr /* src: GUESS (medium) */, void* rightStr /* src: GUESS (medium) */) {
    long long* x1 = (long long*)leftStr;
    long long* x2 = (long long*)rightStr;
    long long set = (unsigned long long)x2[3] >= 0x10 ? x2[0] : (long long)rightStr;
    long long s = (unsigned long long)x1[3] >= 0x10 ? x1[0] : (long long)leftStr;
    return FindFirstNotOf((const unsigned char*)s, x1[2], s, (const unsigned char*)set, x2[2]);
}
