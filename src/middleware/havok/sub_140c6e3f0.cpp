// name: `anonymous namespace'::Reader::_getString  // src: LE_MAP (?_getString@Reader@?A0xab437399@@IAEPBDABUhkSubString@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// sub_140c6e3f0: copy a[2]-a[0] bytes of key into a local buffer, look it up in table at a1+0xE8, insert or fetch, and release the string buffer.
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c6e3f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c6e3f0_a1 {
    unsigned char _pad_0[0xE8];
    unsigned char internedStrings[0x8];  // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c6e3f0_a1) == 0xF0, "Struct_140c6e3f0_a1 layout");
}

struct ArrData;
struct Tab140ab5b10;

extern "C" char DAT_1420bce08[];

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_strNcpy(char* a, char* b, char* c);  // 140aa5a70
extern "C" unsigned long long hkCachedHashMap_findKey_b5750(char** t, const char* key);  // 140ab5750
extern "C" char* hkCachedHashMap_getKey(char* a, char* b);  // 140ab59d0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" void sub_140ab5fe0(char* a, char* b, char* c);
extern "C" char* hkString_strDup_a5d70(char* a, char* b);  // 140aa5d70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c6e3f0(Struct_140c6e3f0_a1* reader /* src: GUESS (low) */, int* text /* name src: FO4_PDB */) {
    struct Str {
        char* p;
        int len;
        int cap;
    };
    char buf[128];
    int textLen = text[2] - text[0];
    Str s;
    s.p = buf;
    s.len = 0;
    s.cap = 0x80000080;
    if (textLen + 1 > 0x80) {
        int c = textLen + 1;
        if (c < 0x100)
            c = 0x100;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&s, c, 1);
    }
    const char* textBegin = *(const char**)text;
    s.len = textLen + 1;
    hkString_strNcpy(s.p, (char*)textBegin, (char*)(long long)textLen);
    s.p[textLen] = 0;
    unsigned long long slotIdx = hkCachedHashMap_findKey_b5750((char**)&reader->internedStrings, s.p);
    bool hasEntry;
    hkCachedHashMap_isValid((char*)&reader->internedStrings, (char*)&hasEntry, (char*)slotIdx);
    long long internedStr;
    if (hasEntry) {
        internedStr = (long long)hkCachedHashMap_getKey((char*)&reader->internedStrings, (char*)slotIdx);
        sub_140ab5fe0((char*)&reader->internedStrings, (char*)slotIdx, (char*)1);
    } else {
        internedStr = (long long)hkString_strDup_a5d70(s.p, hkContainerHeapAllocator_s_alloc);
        hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&reader->internedStrings, (const char*)internedStr, (void*)1);
    }
    s.len = 0;
    if (s.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(s.p, (unsigned int)s.cap & 0x3fffffffu);
    return internedStr;
}
