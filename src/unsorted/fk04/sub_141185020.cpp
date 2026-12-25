// name: FindNextSetBitOffset  // src: GUESS (confidence: medium) (scans a 32-bit word array from a start bit, returns distance to next set bit via ctz lookup)
// sub_141185020: find offset to next set bit in a 32-bit word bitset starting from bit index
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" uint32_t DAT_141ab7dd0[];
extern "C" uint8_t DAT_141ab7ed0[];

namespace {
__forceinline uint64_t ctz32_lut(uint32_t x) {
    uint64_t v = x;
    if ((uint16_t)x != 0) {
        if ((uint8_t)x != 0)
            return ByteTable_08000100[(uint8_t)v];
        return (uint64_t)ByteTable_08000100[(uint8_t)(v >> 8)] + 8;
    }
    if ((x & 0xFF0000u) != 0)
        return (uint64_t)ByteTable_08000100[(uint8_t)(v >> 16)] + 16;
    return (uint64_t)ByteTable_08000100[v >> 24] + 24;
}
}

extern "C" uint64_t sub_141185020(const uint32_t* bits, u64 startBit) {
    u64 wordIdx = startBit >> 5;
    uint64_t bitIdx = (uint32_t)startBit & 0x1F;
    uint32_t mask = ByteTable_00000000_23[bitIdx];
    uint32_t word = bits[wordIdx] | mask;
    if (word != mask) {
        return ctz32_lut(word >> (uint8_t)bitIdx);
    }
    ++wordIdx;
    u64 dist = 32 - bitIdx;
    while (bits[wordIdx] == 0) {
        ++wordIdx;
        dist += 32;
    }
    return ctz32_lut(bits[wordIdx]) + dist;
}
