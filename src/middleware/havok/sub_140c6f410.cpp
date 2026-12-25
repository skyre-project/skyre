// name: `anonymous namespace'::Reader::_parseString  // src: FO4_PDB (`anonymous namespace'::Reader::_parseString, grow rv6 G1)
// sub_140c6f410: parses a nullable/escaped string token and interns it into the reader's string table (+0xE8)
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c6f410_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c6f410_a1 {
    unsigned char _pad_0[0xB0];
    int unkB0;  // B0
    unsigned char _pad_B4[0x34];
    unsigned char unkE8[0x8];  // E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c6f410_a1) == 0xF0, "Struct_140c6f410_a1 layout");
}

struct Tab140ab5b10;

namespace {
struct SubString {
    char* begin;
    char* end;
};

struct StringBuf {
    char* data;
    int size;
    int cap;
    char storage[128];
};
}  // namespace

extern "C" char DAT_1419bfc31[];
extern "C" void* DAT_1420bce00[];
extern "C" void* DAT_1420bce08[];

extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 a2, unsigned int a3);  // 140aa3b30
extern "C" void* hkString_strDup_a5d70(unsigned char* a1, void** a2);  // 140aa5d70
extern "C" void* hkStringBuf_hkStringBuf_AssignArray(void* a1, void* a2);  // 140aad610
extern "C" void* hkStringBuf_append(char* a1, const void* a2, int a3);  // 140aae3a0
extern "C" unsigned long long hkCachedHashMap_findKey_b5750(char** t, const char* key);  // 140ab5750
extern "C" char* hkCachedHashMap_getKey(char* a, char* b);  // 140ab59d0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" void sub_140ab5fe0(char* a, char* b, char* c);
extern "C" char* hkSubString_equals_bb490(void* a1, char* a2, const char* a3);  // 140abb490
extern "C" long long Reader_popBlock(void* a1);  // 140c6f700
extern "C" void* Reader_pushBlock(void* a1);  // 140c6f770
extern "C" int hkXmlStreamParser_advance_c0c70(void* a1);  // 140cc0c70
extern "C" void* hkXmlStreamParser_getBlockName(void* a1, void* a2);  // 140cc0d30
extern "C" char* hkXmlStreamParser_getLexeme(char* a, char* b);  // 140cc0f00
extern "C" char* hkXmlStreamParser_needsDecode(char* a1, void* a2);  // 140cc1070
extern "C" void* hkXmlStreamParser_decodeString(void* a1, void* a2);  // 140cc10b0

extern "C" __int64 sub_140c6f410(Struct_140c6f410_a1* a1, void** a2) {
    SubString lexeme;
    char token[16];
    StringBuf buf;
    StringBuf unescaped;
    char flag;

    *a2 = nullptr;
    hkXmlStreamParser_getBlockName(a1, token);
    if (*hkSubString_equals_bb490(token, &flag, "null") != 0) {
        hkXmlStreamParser_advance_c0c70(a1);
        return 0;
    }
    if (*hkSubString_equals_bb490(token, &flag, "string") == 0) {
        return 1;
    }

    int state = a1->unkB0;
    if (state == 2) {
        hkXmlStreamParser_advance_c0c70(a1);
        *a2 = DAT_1419bfc31;
        return 0;
    }
    if (state != 1) {
        return 1;
    }

    Reader_pushBlock(a1);
    int tok = hkXmlStreamParser_advance_c0c70(a1);
    if (tok == 3) {
        *a2 = DAT_1419bfc31;
        return (unsigned int)Reader_popBlock(a1);
    }

    buf.data = buf.storage;
    buf.cap = 0x80000080u;
    buf.size = 1;
    buf.storage[0] = 0;

    while ((unsigned int)(tok - 4) <= 1) {
        hkXmlStreamParser_getLexeme((char*)a1, (char*)&lexeme);
        hkStringBuf_append((char*)&buf, lexeme.begin, (int)(uintptr_t)lexeme.end - (int)(uintptr_t)lexeme.begin);
        tok = hkXmlStreamParser_advance_c0c70(a1);
    }

    lexeme.begin = buf.data;
    lexeme.end = buf.data + (buf.size - 1);
    if (*hkXmlStreamParser_needsDecode(&flag, &lexeme) != 0) {
        unescaped.data = unescaped.storage;
        lexeme.begin = buf.data;
        unescaped.cap = 0x80000080u;
        lexeme.end = buf.data + (buf.size - 1);
        unescaped.size = 1;
        unescaped.storage[0] = 0;
        hkXmlStreamParser_decodeString(&lexeme, &unescaped);
        hkStringBuf_hkStringBuf_AssignArray(&buf, &unescaped);
        int cap = unescaped.cap;
        unescaped.size = 0;
        if (cap >= 0) {
            ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(unescaped.data, (unsigned int)cap & 0x3FFFFFFFu);
        }
    }

    char* str = buf.data;
    unsigned long long idx = hkCachedHashMap_findKey_b5750((char**)&a1->unkE8, str);
    hkCachedHashMap_isValid((char*)&a1->unkE8, &flag, (char*)idx);
    void* interned;
    if (flag != 0) {
        interned = hkCachedHashMap_getKey((char*)&a1->unkE8, (char*)idx);
        sub_140ab5fe0((char*)&a1->unkE8, (char*)idx, (char*)1);
    } else {
        interned = hkString_strDup_a5d70((unsigned char*)str, hkContainerHeapAllocator_s_alloc);
        hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&a1->unkE8, (const char*)interned, (void*)1);
    }

    *a2 = interned;
    unsigned int res = Reader_popBlock(a1);
    int cap = buf.cap;
    buf.size = 0;
    if (cap >= 0) {
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(buf.data, (unsigned int)cap & 0x3FFFFFFFu);
    }
    return res;
}
