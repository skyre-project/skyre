// name: BitReader_ReadBits  // src: GUESS (confidence: medium) (reads n bits from a {qword*, bit offset} cursor, straddles into the next qword, advances cursor, ret)
#include "skd_ints.h"
// sub_1414a3ab0 -- bit-stream reader {u64* p; u64 bit}: read the next n bits (n <= 64, little-endian bit order,
// straddling into the next qword when bit + n > 64), advance the cursor and return the masked value.

namespace {
// Struct_1414a3ab0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a3ab0_cursor {
    unsigned long long lowWord;           // 00  src: GUESS (medium)
    unsigned long long highWord;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a3ab0_cursor) == 0x10, "Struct_1414a3ab0_cursor layout");
}
namespace {
struct BitReader {
    unsigned long long* p;
    unsigned long long bit;
};
}

extern "C" unsigned long long sub_1414a3ab0(BitReader* reader /* src: GUESS (high) */, size_t n /* src: GUESS (high) */) {
    BitReader* r = reader;  // src: GUESS (low) alias of the reader argument
    unsigned long long bit = r->bit;  // src: GUESS (high) bit offset within current qword
    Struct_1414a3ab0_cursor* cursor = (Struct_1414a3ab0_cursor*)r->p;  // src: GUESS (medium) current qword pointer
    u64 end = bit + n;  // src: GUESS (high) bit position after this read
    unsigned long long value = cursor->lowWord >> bit;  // src: GUESS (medium) low part of the result
    if (end > 0x40)
        value += cursor->highWord << (unsigned char)(0x40 - (unsigned char)bit);  // high part from the next qword
    r->bit = end & 0x3F;
    r->p = &((unsigned long long*)cursor)[end >> 6];
    return value & ((1ull << n) - 1);
}
