// name: DecodeHuffmanSymbol  // src: GUESS (confidence: medium) (bit-reverses a 16-bit window, walks code-length limits, consumes bits, and indexes a symbol table; c)
// sub_1415d9460 -- canonical Huffman symbol decode from a bit-reversed 16-bit window
#include "types/HuffmanBitReader.h"

namespace {
// Struct_1415d9460_table: the code table this function reads; src: SHAPE (class not known)
struct Struct_1415d9460_table {
    unsigned char _pad_0[0x400];
    unsigned short firstCode[16];    // 400
    int maxCode[17];                 // 420
    unsigned short firstSymbol[16];  // 464
    unsigned int unk484[72];         // 484
    unsigned short value[288];       // 5A4
};
static_assert(sizeof(Struct_1415d9460_table) == 0x7E4, "Struct_1415d9460_table layout");
}
namespace {
// reverses the order of the low 16 bits by swapping neighbouring bit groups of growing width
inline int ReverseBits16_1415d9460(int a_value) {
    a_value = ((a_value >> 1) & 0x5555) | ((a_value & 0x5555) << 1);
    a_value = ((a_value >> 2) & 0x3333) | ((a_value & 0x3333) << 2);
    a_value = ((a_value >> 4) & 0x0f0f) | ((a_value & 0x0f0f) << 4);
    a_value = ((a_value & 0xff) << 8) | (a_value >> 8);
    return a_value;
}
}

// body: MUDCRAB (unmapped/support/Owner15d9460_15d9460.cpp)
extern "C" int sub_1415d9460(HuffmanBitReader* bitReader /* src: GUESS (low) */, Struct_1415d9460_table* table /* src: GUESS (low) */) {
    int reversed = ReverseBits16_1415d9460((int)bitReader->bytePos);  // bit buffer, field at 0x14 (src: GUESS (low))
    int length = 10;  // src: GUESS (medium)
    // NOTE: original does not bound the length here.
    while (!(reversed < table->maxCode[length])) {
        ++length;
    }
    if (length == 16) return -1;
    int index = (reversed >> (16 - length)) - table->firstCode[length] + table->firstSymbol[length];  // src: GUESS (low)
    bitReader->bytePos >>= length;  // consume length bits
    bitReader->bitCount -= length;
    return table->value[index];
}
