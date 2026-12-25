// name: DecodeHuffmanSymbol  // src: GUESS (confidence: medium) (bit-reverses a 16-bit window, walks code-length limits, consumes bits, and indexes a symbol table; c)
// sub_1415d9460 -- canonical Huffman symbol decode from a bit-reversed 16-bit window
#include "types/HuffmanBitReader.h"

namespace {
// Struct_1415d9460_table_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d9460_table_2 {
    unsigned char _pad_0[0x400];
    unsigned char unk400[0x64];         // 400  src: SHAPE (embedded object: address only)
    unsigned char unk464[0x140];        // 464  src: SHAPE (embedded object: address only)
    unsigned char unk5A4[0x4];          // 5A4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415d9460_table_2) == 0x5A8, "Struct_1415d9460_table_2 layout");
}

namespace {
// Struct_1415d9460_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d9460_table {
    unsigned char _pad_0[0x448];
    int unk448;  // 448
};
static_assert(sizeof(Struct_1415d9460_table) == 0x44C, "Struct_1415d9460_table layout");
}
extern "C" unsigned sub_1415d9460(HuffmanBitReader* bitReader /* src: GUESS (low) */, Struct_1415d9460_table* table /* src: GUESS (low) */) {
    unsigned window = bitReader->bytePos;  // bit buffer, field at 0x14 (src: GUESS (low))
    // reverse the bits of the 16-bit window (standard bit-reversal ladder)
    unsigned rev = (((int)window >> 1) & 0x5555) | ((window & 0x5555) * 2);  // src: GUESS (medium)
    rev = ((rev >> 2) & 0x3333) | ((rev & 0x3333) << 2);
    rev = ((rev >> 4) & 0xf0f) | ((rev & 0xf0f) << 4);
    rev = ((rev & 0xff) << 8) | (rev >> 8);
    int codeLen = 10;  // src: GUESS (medium)
    int* limit = &table->unk448;  // src: GUESS (low)
    if (*limit <= (int)rev) {
        int prevLen;  // src: GUESS (medium)
        do {
            prevLen = codeLen;
            ++codeLen;
            ++limit;
        } while (*limit <= (int)rev);
        if (codeLen == 0x10) return prevLen - 0x10;
    }
    unsigned short base = *(unsigned short*)((char*)((Struct_1415d9460_table_2*)table)->unk400 + (long long)codeLen * 2);  // src: GUESS (low)
    unsigned short off = *(unsigned short*)((char*)((Struct_1415d9460_table_2*)table)->unk464 + (long long)codeLen * 2);  // src: GUESS (low)
    bitReader->bitCount -= codeLen;  // consume codeLen bits
    bitReader->bytePos = window >> (codeLen & 31);
    int idx = (int)off + (((int)rev >> ((0x10 - codeLen) & 31)) - (int)base);  // src: GUESS (low)
    return *(unsigned short*)((char*)((Struct_1415d9460_table_2*)table)->unk5A4 + (long long)idx * 2);
}
