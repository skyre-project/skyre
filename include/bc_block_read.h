// bc_block_read.h -- reading the 128 bits of a BC6H or BC7 block, for the texture decoders of DirectXTex.
// src: GUESS (confidence: high) for the names (what the code does; the formats are public)
#pragma once
#include <stdint.h>

namespace bc {

constexpr size_t kBlockBits = 128;

struct BlockReader {
    const uint8_t* bytes;
    size_t position;  // the next bit

    __forceinline bool Has(size_t count) const { return position + count <= kBlockBits; }
    __forceinline uint8_t ReadBit() {
        const uint8_t bit = bytes[position >> 3] >> (position & 7) & 1;
        ++position;
        return bit;
    }
    // At most 8 bits.
    __forceinline uint8_t ReadBits(size_t count) {
        if (!count)
            return 0;
        const uint8_t* from = bytes + (position >> 3);
        const size_t place = position & 7;
        position += count;
        if (place + count > 8) {
            const size_t here = 8 - place;
            return (uint8_t)(from[0] >> place | (from[1] & ((1 << (count - here)) - 1)) << here);
        }
        return (uint8_t)(from[0] >> place & ((1 << count) - 1));
    }
};

struct ColorF {  // HDRColorA
    float red, green, blue, alpha;
};

// What a block that breaks the rules becomes.
__forceinline void FillBlack(ColorF* pixels) {
    for (int i = 0; i < 16; ++i) pixels[i] = { 0.0f, 0.0f, 0.0f, 1.0f };
}

}  // namespace bc
