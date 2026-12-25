// name: hkClassMember::getTypeOf  // src: HAVOK_SDK (same string literals 0.855, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkClassMember::Type hkClassMember::getTypeOf(char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab1150: classify a type-name string against known prefixes/table; returns kind code
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkString_strNcmp(char* a, char* b, char* c);  // 140aa5920
extern "C" void crt_strchr_a5bf0();  // 140aa5bf0
extern "C" void crt_strrchr_a5c00();  // 140aa5c00
extern "C" void* hkStringBuf_ctor_ad370(char* self, const char* src);  // 140aad370
extern "C" int hkStringBuf_equals(void* self, const char* s);  // 140aad9d0
extern "C" void hkStringBuf_slice(void* self, int a, int b);  // 140aae290
extern "C" char DAT_1419bf4d0[];
extern "C" char DAT_1419bf4d8[];
extern "C" char DAT_1419bf4e0[];
extern "C" char DAT_1419bf4f0[];
extern "C" char DAT_1419bf500[];
extern "C" char DAT_1419bf3d4[];
extern "C" char DAT_1419bf3f8[];
extern "C" char DAT_1420bdd58[];
extern "C" char DAT_1420be0a0[];
extern "C" char DAT_1420bce00[];

namespace {
struct StrScan {
    unsigned char* p;
    int a;
    int b;
    char inplace[0x80]; /* hkStringBuf: sub_140aad370 points data at this+0x10 (inplace capacity 0x80); retail slot is 0x90 */
};
__forceinline int matchPrefix(char* s, char* lit, unsigned n) {
    return ((int (*)(char*, char*, unsigned))hkString_strNcmp)(s, lit, n);
}
}

extern "C" long long sub_140ab1150(char* name /* name src: FO4_PDB */) {
    StrScan s;
    unsigned result;
    char* cursor;

    if (!matchPrefix(name, DAT_1419bf4d0, 5u)) return 0x18;
    if (!matchPrefix(name, DAT_1419bf4d8, 6u)) return 0x1F;
    if (!matchPrefix(name, DAT_1419bf4e0, 8u)) return 0x16;
    if (!matchPrefix(name, DAT_1419bf4f0, 0xBu)) return 0x22;
    if (!matchPrefix(name, DAT_1419bf500, 0xEu)) return 0x1A;
    if (!matchPrefix(name, DAT_1419bf3d4, 5u)) return 0x1D;
    if (!matchPrefix(name, DAT_1419bf3f8, 0xBu)) return 0x21;

    {
        char* star = ((char* (*)(char*, int))crt_strrchr_a5c00)(name, 0x2A);
        if (star && !star[1]) return 0x14;
    }

    hkStringBuf_ctor_ad370((char*)&s, name);
    {
        char* bracket = ((char* (*)(char*, int))crt_strchr_a5bf0)(name, 0x5B);
        if (bracket)
            hkStringBuf_slice(&s, 0, (unsigned int)(size_t)bracket - (unsigned int)(size_t)name);
    }

    result = 0;
    cursor = DAT_1420bdd58;
    for (;;) {
        if (hkStringBuf_equals(&s, *(const char**)cursor)) break;
        ++result;
        cursor += 0x18;
        if (cursor >= DAT_1420be0a0) {
            result = 0;
            break;
        }
    }

    s.a = 0;
    if (s.b >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(s.p, (unsigned)s.b & 0x3FFFFFFFu);
    return result;
}
