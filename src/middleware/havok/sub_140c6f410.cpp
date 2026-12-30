// name: `anonymous namespace'::Reader::_parseString  // src: FO4_PDB (`anonymous namespace'::Reader::_parseString, grow rv6 G1)
// sub_140c6f410: parses a nullable/escaped string token and interns it into the reader's string table (+0xE8)
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c6f410_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c6f410_a1 {
    unsigned char _pad_0[0xB0];
    int state;  // B0  src: GUESS (low)
    unsigned char _pad_B4[0x34];
    unsigned char internedStrings[0x8];  // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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

extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" void* hkString_strDup_a5d70(unsigned char* src, void** alloc);  // 140aa5d70
extern "C" void* hkStringBuf_hkStringBuf_AssignArray(void* dest, void* source);  // 140aad610
extern "C" void* hkStringBuf_append(char* self, const void* text, int length);  // 140aae3a0
extern "C" unsigned long long hkCachedHashMap_findKey_b5750(char** t, const char* key);  // 140ab5750
extern "C" char* hkCachedHashMap_getKey(char* a, char* b);  // 140ab59d0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" void sub_140ab5fe0(char* a, char* b, char* c);
extern "C" char* hkSubString_equals_bb490(void* self, char* result, const char* other);  // 140abb490
extern "C" long long Reader_popBlock(void* self);  // 140c6f700
extern "C" void* Reader_pushBlock(void* self);  // 140c6f770
extern "C" int hkXmlStreamParser_advance_c0c70(void* reader);  // 140cc0c70
extern "C" void* hkXmlStreamParser_getBlockName(void* self, void* bounds);  // 140cc0d30
extern "C" char* hkXmlStreamParser_getLexeme(char* a, char* b);  // 140cc0f00
extern "C" char* hkXmlStreamParser_needsDecode(char* result, void* text);  // 140cc1070
extern "C" void* hkXmlStreamParser_decodeString(void* subString, void* dst);  // 140cc10b0

extern "C" __int64 sub_140c6f410(Struct_140c6f410_a1* self /* src: GUESS (medium) */, void** outStr /* src: GUESS (medium) */) {
    SubString lexeme;
    char token[16];
    StringBuf buf;
    StringBuf unescaped;
    char flag;

    *outStr = nullptr;
    hkXmlStreamParser_getBlockName(self, token);
    if (*hkSubString_equals_bb490(token, &flag, "null") != 0) {
        hkXmlStreamParser_advance_c0c70(self);
        return 0;
    }
    if (*hkSubString_equals_bb490(token, &flag, "string") == 0) {
        return 1;
    }

    int state = self->state;
    if (state == 2) {
        hkXmlStreamParser_advance_c0c70(self);
        *outStr = str_Empty_21;
        return 0;
    }
    if (state != 1) {
        return 1;
    }

    Reader_pushBlock(self);
    int tok = hkXmlStreamParser_advance_c0c70(self);
    if (tok == 3) {
        *outStr = str_Empty_21;
        return (unsigned int)Reader_popBlock(self);
    }

    buf.data = buf.storage;
    buf.cap = 0x80000080u;
    buf.size = 1;
    buf.storage[0] = 0;

    while ((unsigned int)(tok - 4) <= 1) {
        hkXmlStreamParser_getLexeme((char*)self, (char*)&lexeme);
        hkStringBuf_append((char*)&buf, lexeme.begin, (int)(uintptr_t)lexeme.end - (int)(uintptr_t)lexeme.begin);
        tok = hkXmlStreamParser_advance_c0c70(self);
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
    unsigned long long idx = hkCachedHashMap_findKey_b5750((char**)&self->internedStrings, str);
    hkCachedHashMap_isValid((char*)&self->internedStrings, &flag, (char*)idx);
    void* interned;
    if (flag != 0) {
        interned = hkCachedHashMap_getKey((char*)&self->internedStrings, (char*)idx);
        sub_140ab5fe0((char*)&self->internedStrings, (char*)idx, (char*)1);
    } else {
        interned = hkString_strDup_a5d70((unsigned char*)str, hkContainerHeapAllocator_s_alloc);
        hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&self->internedStrings, (const char*)interned, (void*)1);
    }

    *outStr = interned;
    unsigned int res = Reader_popBlock(self);
    int cap = buf.cap;
    buf.size = 0;
    if (cap >= 0) {
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(buf.data, (unsigned int)cap & 0x3FFFFFFFu);
    }
    return res;
}
