// name: DecodeHuffmanSymbol  // src: GUESS (confidence: medium) (bit-reverses a 16-bit buffer, walks a length-limit table, consumes bits, returns symbol or -1)
// Huffman symbol decode: bit-reverse 16-bit buffer, walk limit table, consume bits, return symbol (or -1).
#include "types/Struct_1405a4eb0.h"

namespace {
// Struct_1405a7680_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405a7680_table {
    unsigned char _pad_0[0x448];
    int maxCodes;  // 448  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a7680_table) == 0x44C, "Struct_1405a7680_table layout");
}
extern "C" int sub_1405a7680(Struct_1405a4eb0* reader /* src: GUESS (medium) */, Struct_1405a7680_table* table /* src: GUESS (medium) */) {
    int bitBuf = reader->bitBuffer;  // src: GUESS (medium)
    unsigned rev1 = (unsigned)(2 * (bitBuf & 0x5555)) | (((unsigned)(bitBuf >> 1)) & 0x5555u);  // src: GUESS (medium)
    unsigned rev2 = (4u * (rev1 & 0x3333u)) | ((rev1 >> 2) & 0x3333u);  // src: GUESS (medium)
    unsigned lo = (rev2 & 0xF0Fu) << 4;  // src: GUESS (low)
    unsigned hi = (rev2 >> 4) & 0xF0Fu;  // src: GUESS (low)
    unsigned e = hi | lo;  // src: GUESS (low)
    int code = ((e & 0xFFu) << 8) | (e >> 8);  // src: GUESS (medium)
    int len = 0xA;  // src: GUESS (medium)
    int* limit = &table->maxCodes;  // src: GUESS (medium)
    if (code >= table->maxCodes) {
        do {
            ++len;
            ++limit;
        } while (code >= *limit);
        if (len == 0x10)
            return -1;
    }
    int index = (code >> (0x10 - len)) - *(unsigned short*)((char*)table + 2 * len + 0x400);  // src: GUESS (low)
    int base = *(unsigned short*)((char*)table + 2 * len + 0x464);  // src: GUESS (low)
    *(int*)&reader->bitCount -= len;
    reader->bitBuffer = (unsigned)bitBuf >> len;
    return *(unsigned short*)((char*)table + 2 * (index + base) + 0x5A4);
}
