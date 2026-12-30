// name: ReadBitsFromBuffer  // src: GUESS (confidence: medium) (reads up to 8 bits at a bit cursor, advances it, spans byte boundaries)
// sub_141044a30: reads up to 8 bits from a byte buffer at *bitPos and advances *bitPos
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_141044a30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141044a30_p {
    unsigned char lowByte;                // 00  src: GUESS (medium)
    unsigned char highByte;                // 01  src: GUESS (medium)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_141044a30_p) == 0x8, "Struct_141044a30_p layout");
}

extern "C" uint8_t sub_141044a30(const uint8_t* buf, u64* bitPos, size_t numBits) {
    if (!numBits)
        return 0;

    size_t pos = *bitPos;
    uint64_t byteIdx = pos >> 3;
    u64 bitOff = pos - (byteIdx << 3);
    const Struct_141044a30_p* p = (Struct_141044a30_p*)(buf + byteIdx);

    uint8_t result;
    if (bitOff + numBits > 8) {
        uint64_t firstBits = 8 - bitOff;
        uint8_t mask = (uint8_t)(1 << ((uint8_t)numBits - (uint8_t)firstBits)) - 1;
        uint8_t hi = (mask & (const uint8_t)p->highByte) << firstBits;
        uint8_t lo = (const uint8_t)p->lowByte >> (uint8_t)bitOff;
        *bitPos = pos + numBits;
        result = hi | lo;
    } else {
        uint8_t lo = (const uint8_t)p->lowByte >> (uint8_t)bitOff;
        uint8_t mask = (uint8_t)(1 << numBits) - 1;
        *bitPos = pos + numBits;
        result = mask & lo;
    }
    return result;
}
