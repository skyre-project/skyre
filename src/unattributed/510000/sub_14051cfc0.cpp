// name: BitArray_TestRecordBit  // src: GUESS (confidence: medium) (tests bit at rec+0x44 in a header; null storage returns set, out-of-range returns clear)
// sub_14051cfc0: tests bit (rec[+0x44]) of a bitset. a1 -> pointer to the bitset header {+8 inline word / data ptr,
// +0x10 word count}; a null header means every bit reads as set. Out-of-range bit index reads as clear.
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14051cfc0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051cfc0_data {
    unsigned char _pad_0[0x8];
    int words;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int wordCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14051cfc0_data) == 0x14, "Struct_14051cfc0_data layout");
}

namespace {
// Struct_14051cfc0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051cfc0_rec {
    unsigned char _pad_0[0x44];
    unsigned int bitIndex;  // 44  src: GUESS (low)
};
static_assert(sizeof(Struct_14051cfc0_rec) == 0x48, "Struct_14051cfc0_rec layout");
}
extern "C" unsigned char sub_14051cfc0(void** bitset /* src: GUESS (medium) */, Struct_14051cfc0_rec* rec /* src: GUESS (medium) */) {
    Struct_14051cfc0_data* data = (Struct_14051cfc0_data*)*bitset;  // src: GUESS (medium) header's bit storage
    if (!data) return 1;
    unsigned bitIndex = rec->bitIndex;  // src: GUESS (high) index read from rec+0x44 per comment
    unsigned wordCount = data->wordCount;  // src: GUESS (medium)
    unsigned bitOffset = bitIndex & 0x1f;  // src: GUESS (high) position within a 32-bit word
    u64 wordIndex = bitIndex >> 5;  // src: GUESS (medium) word index
    if ((unsigned)wordIndex >= wordCount) {
        long zeroWord = 0;  // src: GUESS (high) out-of-range reads as clear
        return _bittest(&zeroWord, bitOffset);
    }
    long word;  // src: GUESS (medium) selected storage word
    if (wordCount == 1)
        word = data->words;
    else
        word = ((long*)*(char**)&data->words)[wordIndex];  // src: GUESS (low)
    return _bittest(&word, bitOffset);  // src: GUESS (low)
}
