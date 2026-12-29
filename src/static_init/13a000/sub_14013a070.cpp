// name: StringFindFirstOf  // src: GUESS (confidence: low) (strlen of a C-string set, then searches the string object's buffer SSO check at a1[3] for any of tho)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <stdint.h>

extern "C" long long FindFirstNotOf(const unsigned char* s, long long n, long long, const unsigned char* set, long long setLen);  // 14013c390

extern "C" long long sub_14013a070(long long* a1, const unsigned char* set /* src: GUESS (medium) */) {
    long long position = -1;
    do
        ++position;
    while (set[position]);
    const unsigned char* v3 = (const unsigned char*)a1;
    if ((unsigned long long)a1[3] >= 0x10)
        v3 = (const unsigned char*)a1[0];
    return FindFirstNotOf(v3, a1[2], (long long)v3, set, position);
}
