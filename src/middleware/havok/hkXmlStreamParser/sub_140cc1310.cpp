// name: hkXmlStreamParser::parseInt  // src: GUESS (confidence: medium) (checks a run of digits with an optional minus and turns it into a number; returns 0 or 1)
// Parses an optionally-negated decimal span [begin,end) into *out via sub_140aa5ab0 (returns 0 on success, 1 on bad input).
#include <stdint.h>

namespace {
struct Span {
    char* begin;
    unsigned long long end;
};

extern "C" void hkString_strNcpy(char* a, char* b, char* c);  // 140aa5a70
extern "C" void hkString_atoi(char* a, char* b);  // 140aa5ab0

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140cc1310(Span* span /* src: GUESS (medium) */, unsigned int* result /* src: GUESS (medium) */) {
    char buf[40];
    char* p;
    char* q;
    unsigned long long end;
    unsigned int len;

    if ((int)((unsigned)span->end - (unsigned)(uintptr_t)span->begin) <= 0)
        return 1;

    end = span->end;
    p = span->begin;
    q = p;
    if (*p == '-')
        q = p + 1;

    if ((unsigned long long)q >= end)
        return 1;
    if ((unsigned char)(*q - 0x30) > 9)
        return 1;

    char* digitPtr = q + 1;
    if ((unsigned long long)digitPtr >= end)
        goto fin;
    while ((unsigned char)(*digitPtr - 0x30) <= 9) {
        if (++digitPtr >= (char*)end)
            goto fin;
    }
    return 1;

fin:
    len = (unsigned)end - (unsigned)(uintptr_t)p;
    ((void (*)(char*, char*, unsigned int))hkString_strNcpy)(buf, p, len);
    buf[end - (unsigned long long)p] = 0;
    *result = ((int (*)(char*, char*))hkString_atoi)(buf, 0);
    return 0;
}
