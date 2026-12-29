// name: hkXmlStreamParser::decodeString  // src: HAVOK_SDK (called from a matched function 0.759, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared static hkResult hkXmlStreamParser::decodeString(hkSubString const &,hkStringBuf &))
// sub_140cc10b0: decodes XML/HTML character entities (&amp;, &lt;, &gt;, &quot;, &apos;, &#NNN;) into output string
#include "types/hkStringBuf.h"
#include <stdint.h>

extern "C" void hkString_strNcmp(char* a, char* b, char* c);  // 140aa5920
extern "C" void hkString_strNcpy(char* a, char* b, char* c);  // 140aa5a70
extern "C" void hkString_atoi(char* a, char* b);  // 140aa5ab0
extern "C" void hkStringBuf_clear(char* a);  // 140aadce0
extern "C" void* hkStringBuf_append(char* self, const void* text, int length);  // 140aae3a0

namespace {
struct Span {
    char* begin;
    char* end;
};
}

extern "C" int sub_140cc10b0(Span* subString /* name src: FO4_PDB */, hkStringBuf* dst) {
    typedef int (*CmpFn)(const char*, const char*, unsigned int);
    typedef void (*CpyFn)(char*, const char*, int);
    typedef unsigned int (*AtoiFn)(const char*, char**);

    CmpFn cmp = (CmpFn)hkString_strNcmp;
    CpyFn cpy = (CpyFn)hkString_strNcpy;
    AtoiFn to_uint = (AtoiFn)hkString_atoi;

    hkStringBuf_clear((char*)dst);
    char* p = subString->begin;
    char* end = subString->end;
    if (p >= end)
        return 0;

    char buf[16];
    do {
        if (*p == '&') {
            int rem = end - p;
            if (rem >= 5 && cmp(p + 1, "amp;", 4) == 0) {
                hkStringBuf_append((char*)dst, "&", 1);
                p += 5;
                continue;
            }
            if (rem >= 4) {
                if (cmp(p + 1, "lt;", 3) == 0) {
                    hkStringBuf_append((char*)dst, "<", 1);
                    p += 4;
                    continue;
                }
                if (cmp(p + 1, "gt;", 3) == 0) {
                    hkStringBuf_append((char*)dst, ">", 1);
                    p += 4;
                    continue;
                }
            }
            if (rem >= 6) {
                if (cmp(p + 1, "quot;", 5) == 0) {
                    hkStringBuf_append((char*)dst, "\"", 1);
                    p += 6;
                    continue;
                }
                if (cmp(p + 1, "apos;", 5) == 0) {
                    hkStringBuf_append((char*)dst, "\'", 1);
                    p += 6;
                    continue;
                }
            }
            if (p[1] != '#')
                return 1;
            char* numStart = p + 2;
            if ((unsigned char)(*numStart - '0') > 9)
                return 1;
            if (rem < 4)
                return 1;
            char* cur = numStart;
            if (numStart >= end)
                return 1;
            while ((unsigned char)(*cur - '0') <= 9) {
                ++cur;
                if (cur >= end)
                    return 1;
            }
            if (*cur != ';')
                return 1;
            int spanLen = cur - p;
            if (spanLen > 16)
                return 1;
            cpy(buf, numStart, spanLen - 2);
            buf[cur - p - 2] = 0;
            unsigned int val = to_uint(buf, 0);
            if (val > 0xFF)
                return 1;
            buf[0] = val;
            buf[1] = 0;
            hkStringBuf_append((char*)dst, buf, -1);
            p = cur + 1;
        } else {
            char* cur = p + 1;
            for (; cur < end; ++cur) {
                if (*cur == '&')
                    break;
            }
            hkStringBuf_append((char*)dst, p, cur - p);
            p = cur;
        }
    } while (p < end);

    return 0;
}
