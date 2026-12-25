// bc_block.h -- writing the 128 bits of a BC6H or BC7 block, for the texture encoders of DirectXTex.
// src: GUESS (confidence: high) for the names (what the code does; the formats are public)
#pragma once
#include <stdint.h>

extern "C" const uint8_t DAT_141a7b3d0[3][64][3];  // the pixels whose index has one bit less, by last region and shape
extern "C" const int DAT_141a79da0[4];             // the weights of the second end colour, in 1/64, for indices of 2 bits
extern "C" const int DAT_141a79db0[8];             // of 3 bits
extern "C" const int DAT_141a79dd0[16];            // of 4 bits

namespace bc {

struct BlockWriter {
    uint8_t* bytes;
    size_t position;  // the next bit

    __forceinline void WriteBit(uint8_t bit) {
        uint8_t& target = bytes[position >> 3];
        const unsigned place = position & 7;
        target = (uint8_t)((target & ~(1 << place)) | bit << place);
        ++position;
    }
    // At most 8 bits. The value has no bits above them.
    __forceinline void WriteBits(size_t count, uint8_t value) {
        if (!count)
            return;
        uint8_t* target = bytes + (position >> 3);
        const size_t place = position & 7;
        if (place + count > 8) {
            const size_t here = 8 - place;
            target[0] = (uint8_t)((target[0] & ~(((1 << here) - 1) << place)) | value << place);
            target[1] = (uint8_t)((target[1] & 0xFF << (count - here)) | value >> here);
        } else {
            target[0] = (uint8_t)((target[0] & ~(((1 << count) - 1) << place)) | value << place);
        }
        position += count;
    }
};

// Whether a pixel is one of those whose index is stored without its highest bit.
__forceinline bool IsAnchor(unsigned lastRegion, unsigned shape, size_t pixel) {
    for (unsigned region = 0; region <= lastRegion; ++region)
        if (pixel == DAT_141a7b3d0[lastRegion][shape][region])
            return true;
    return false;
}

struct Color8 {  // DirectX::LDRColorA
    uint8_t channels[4];

    // Any other channel is the first one.
    __forceinline uint8_t Get(size_t channel) const { return channel == 1 ? channels[1] : channel == 2 ? channels[2] : channel == 3 ? channels[3] : channels[0]; }
};
struct Ends8 {
    Color8 a, b;
};

struct Bc7Mode {  // src: SHAPE
    uint8_t lastRegion;          // 00
    uint8_t shapeBits;           // 01
    uint8_t sharedBits;          // 02
    uint8_t rotationBits;        // 03
    uint8_t indexModeBits;       // 04
    uint8_t indexBits;           // 05
    uint8_t secondIndexBits;     // 06  of the channel with indices of its own; 0: there is none
    Color8 precision;            // 07
    Color8 fullPrecision;        // 0B  with the shared bit
};
static_assert(sizeof(Bc7Mode) == 0xF, "BC7 mode layout");

__forceinline const int* Weights(size_t indexBits) {
    return indexBits == 2 ? DAT_141a79da0 : indexBits == 3 ? DAT_141a79db0 : indexBits == 4 ? DAT_141a79dd0 : nullptr;
}
// The colour of a palette entry between two ends; 0 for a count of bits that has no weights.
__forceinline uint8_t Mix(uint8_t a, uint8_t b, const int* weights, size_t index) {
    if (!weights)
        return 0;
    const int weight = weights[index];
    return (uint8_t)((unsigned)((64 - weight) * a + weight * b + 32) >> 6);
}

}  // namespace bc

extern "C" const bc::Bc7Mode DAT_1420d1630[8];
