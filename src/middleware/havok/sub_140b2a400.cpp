// name: hkbBehaviorGraph_CheckKeycode  // src: GUESS (confidence: medium) (decodes the behaviour keycode text and reports whether it is valid; updateActiveNodes calls it)
// sub_140b2a400: Havok hkb key-code validation
#include <intrin.h>
#include "global_names.h"

extern "C" char DAT_141a7ba40[];
extern "C" void crt_hkErrorMessage(void* p1);  // 140aa7040
extern "C" long long sub_140b2da20();

namespace {
__forceinline int hexd(char c) {
    if ((unsigned char)(c - 0x30) <= 9) return c - 0x30;
    if ((unsigned char)(c - 0x41) <= 5) return c - 0x37;
    if ((unsigned char)(c - 0x61) <= 5) return c - 0x57;
    return -1;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140b2a400(char* out, void*, void*, unsigned r9) {
    *out = 0;
    r9 = 0xFFFFFFFF;
    int ebx = -1;
    const char* p = str_HavokBehaviorCode + 2;
    int d = hexd(*p);
    p = str_HavokBehaviorCode + 3;
    while (d >= 0) {
        char c = *p;
        ebx = ebx * 16 + d;
        d = hexd(c);
        ++p;
    }
    d = hexd(p[2]);
    p += 3;
    while (d >= 0) {
        char c = *p;
        r9 = r9 * 16 + d;
        d = hexd(c);
        ++p;
    }
    bool neg = ebx < 0;
    const char* q = str_HavokBehaviorCode;
    while (*q && *q != '.') {
        if (!++q) goto fail;
    }
    if (!q) goto fail;
    {
        const char* q2 = q + 1;
        if (!q2) goto fail;
        while (*q2 && *q2 != '.') {
            if (!++q2) goto fail;
        }
        if (!q2) goto fail;
        const char* s = q2 + 1;
        if (neg) {
            int expected = (ebx ^ 0x11EB8DB6) & 0x7FFFFFFF;
            long long t = sub_140b2da20() >> 8;
            long long diff = (long long)expected - t;
            if ((long long)expected < t || diff > 0x96C99) {
                crt_hkErrorMessage("Product:hkb Key Code has expired or is for a different product version.\n"
                                   "Please contact Havok.com for an extension.\n"
                                   "No simulation possible.");
                return 2;
            }
            if (diff < 0xD2F) {
                *out = 1;
                return 3;
            }
        } else {
            int h = 0;
            if (*s) {
                do {
                    int c = (char)*++s;
                    h = c + 0x17 * h;
                } while (s[0]);
            }
            if (r9 != (((unsigned)h ^ 0x11EB8DB6) & 0x7FFFFFFF)) goto fail;
        }
        *out = 1;
        return 0;
    }
fail:
    crt_hkErrorMessage("Product:hkb Key Code is invalid or is for a different product version.\n"
                       "Please contact Havok.com\n"
                       "No simulation possible.");
    return 1;
}
