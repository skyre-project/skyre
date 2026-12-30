// name: ReadEndianAwareFieldBlock  // src: GUESS (confidence: low) (reads u32,u32,u64,u32,u64 from a bounded cursor, byteswaps when flag at +0x19 set, no class clues)
// Reads six big/little-endian-aware fields (u32,u32,u64,u32,u64) from a cursor reader into a1; calls sub_1401ceac0 to init, sub_1401cec10 to finish.
#include "types/TESFile.h"
#include <intrin.h>

namespace {
// Struct_140146160_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140146160_a1 {
    unsigned int firstWord;                 // 00  src: GUESS (low)
    unsigned int secondWord;                 // 04  src: GUESS (low)
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140146160_a1) == 0x20, "Struct_140146160_a1 layout");
}

namespace {
// Struct_140146160_hp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140146160_hp {
    unsigned char _pad_0[0x8];
    unsigned char cursor[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long size;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140146160_hp) == 0x18, "Struct_140146160_hp layout");
}

struct Holder { char d[0x1A]; };

extern "C" Holder* TESFileChunkBuffer_ctor(Holder* self, TESFile* rec);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void** p) noexcept;  // 1401cec10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140146160(Struct_140146160_a1* record /* src: GUESS (medium) */, TESFile* rec /* src: GUESS (medium) */) {
    Holder h;
    TESFileChunkBuffer_ctor(&h, rec);
    Struct_140146160_hp* hp = (Struct_140146160_hp*)&h;
    unsigned int** pc = (unsigned int**)&hp->cursor;
    unsigned long long end = *(unsigned long long*)hp + hp->size;
    unsigned int firstWord, secondWord;
    unsigned int* rd = *pc;
    if ((unsigned long long)(rd + 1) <= end) {
        firstWord = *rd;
        if (((char*)hp)[0x19])
            firstWord = _byteswap_ulong(firstWord);
        rd = ++*pc;
    }
    if ((unsigned long long)(rd + 1) <= end) {
        secondWord = *rd;
        if (((char*)hp)[0x19])
            secondWord = _byteswap_ulong(secondWord);
        ++rd;
        *pc = rd;
    }
    record->firstWord = firstWord;
    record->secondWord = secondWord;
    if ((unsigned long long)(rd + 1) <= end) {
        unsigned int t = *rd;
        if (((char*)hp)[0x19])
            t = _byteswap_ulong(*rd);
        ++rd;
        record->unk08 = t;
        *pc = rd;
    }
    if ((unsigned long long)(rd + 1) <= end) {
        record->unk10 = *rd;
        if (((char*)hp)[0x19])
            record->unk10 = _byteswap_ulong(record->unk10);
        ++rd;
        *pc = rd;
    }
    if ((unsigned long long)(rd + 1) <= end) {
        unsigned int t = *rd;
        if (((char*)hp)[0x19])
            t = _byteswap_ulong(t);
        record->unk18 = t;
        *pc = rd + 1;
    }
    TESFileChunkBuffer_dtor((void**)&h);
}
