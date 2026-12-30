// name: hkClassMember::getSubtypeOf  // src: HAVOK_SDK (same string literals 0.915, 7 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkClassMember::Type hkClassMember::getSubtypeOf(char const *))
// Parses "hkArray<T>"/"hkRelArray<T>"/"hkSimpleArray<T>"/"[T]" type names; returns parsed id and frees temp string.
#include <stddef.h>
#include <string.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ab1350_name: a record only this function uses, as far as it is known; src: SHAPE (the class is hkClassMember, field names from there)
struct Struct_140ab1350_name {
    unsigned char _pad_0[0x8];
    unsigned char class_[0x3];           // 08  src: SHAPE (embedded object: address only)
    unsigned char relArrayArgument[0x3];           // 0B  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char simpleArrayArgument[0x2];           // 0E  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ab1350_name) == 0x10, "Struct_140ab1350_name layout");
}

extern "C" void hkString_strNcmp(char* a, char* b, char* c);  // 140aa5920
extern "C" void hkString_atoi(char* a, char* b);  // 140aa5ab0
extern "C" void crt_strchr_a5bf0();  // 140aa5bf0
extern "C" long long hkClassMember_getTypeOf(char* Str);  // 140ab1150
extern "C" unsigned long long hkString_strLen(const char* s);  // 140aa5a90
extern "C" void hkStringBuf_ctor_ad4d0(void* out, char* src, int len);  // 140aad4d0
extern "C" char DAT_1420bce00[];

namespace {
struct StrBuf {
    char* data;
    int cap;
    int len;
    char inlineBuf[0x80];
};  // hkStringBuf: sub_140aad4d0 fills the inline buffer at +0x10
__forceinline void release_buf(StrBuf* s) {
    s->cap = 0;
    if (s->len >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(s->data, (unsigned int)s->len & 0x3fffffffu);
}
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140ab1350(Struct_140ab1350_name* name /* name src: FO4_PDB */) {
    StrBuf s;
    if (!((int (*)(char*, char*, unsigned int))hkString_strNcmp)((char*)name, "hkArray<", 8u)) {
        int n = hkString_strLen((char*)&name->class_);
        hkStringBuf_ctor_ad4d0(&s, (char*)&name->class_, n - 1);
        unsigned int elementType = hkClassMember_getTypeOf(s.data);
        release_buf(&s);
        return (char*)(size_t)elementType;
    }
    if (!((int (*)(char*, char*, unsigned int))hkString_strNcmp)((char*)name, "hkRelArray<", 0xBu)) {
        int n = hkString_strLen((char*)&name->relArrayArgument);
        hkStringBuf_ctor_ad4d0(&s, (char*)&name->relArrayArgument, n - 1);
        unsigned int elementType = hkClassMember_getTypeOf(s.data);
        release_buf(&s);
        return (char*)(size_t)elementType;
    }
    if (!((int (*)(char*, char*, unsigned int))hkString_strNcmp)((char*)name, "hkSimpleArray<", 0xEu)) {
        int n = hkString_strLen((char*)&name->simpleArrayArgument);
        hkStringBuf_ctor_ad4d0(&s, (char*)&name->simpleArrayArgument, n - 1);
        unsigned int elementType = hkClassMember_getTypeOf(s.data);
        release_buf(&s);
        return (char*)(size_t)elementType;
    }
    char* p = ((char* (*)(char*, int))crt_strchr_a5bf0)((char*)name, 0x5B);
    if (p) {
        unsigned int e = (unsigned int)(size_t)((char* (*)(char*, int))crt_strchr_a5bf0)((char*)name, 0x5D);
        hkStringBuf_ctor_ad4d0(&s, p + 1, e - (unsigned int)(size_t)p - 1);
        unsigned int arrayCount = ((unsigned int (*)(char*, int))hkString_atoi)(s.data, 0);
        release_buf(&s);
        return (char*)(size_t)arrayCount;
    }
    return p;
}
