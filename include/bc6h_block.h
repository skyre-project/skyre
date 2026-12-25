// bc6h_block.h -- what the BC6H encoder of DirectXTex keeps about a block of 4 x 4 pixels, and its table of modes.
// src: GUESS (confidence: high) for the names (the layout is the one the code uses; the format is public)
#pragma once
#include <stdint.h>

namespace bc6h {

constexpr int kLargestHalf = 0x7BFF;  // the largest finite half float, as an integer

struct Color {
    int channels[3];
};
struct Ends {  // the two end colours of a region
    Color a, b;
};

struct Mode {  // src: SHAPE
    uint8_t number;            // 00
    uint8_t lastRegion;        // 01  0: one region, 1: two
    uint8_t isTransformed;     // 02  the other ends are stored as differences from the first one
    uint8_t indexBits;         // 03
    uint8_t precision[4][4];   // 04  of each end: red, green, blue
};
static_assert(sizeof(Mode) == 0x14, "BC6H mode layout");

struct EncodeParams {  // src: SHAPE
    float bestError;             // 000
    bool isSigned;               // 004
    uint8_t mode;                // 005
    uint8_t shape;               // 006  which of the 32 ways to split the block
    unsigned char _pad_7;
    const float (*pixels)[4];    // 008
    Ends ends[32][2];            // 010  not quantized yet: by shape and region
    Color integers[16];          // 610  the pixels as half floats, read as integers
};
static_assert(sizeof(EncodeParams) == 0x6D0, "BC6H encode params layout");

}  // namespace bc6h

extern "C" const bc6h::Mode DAT_1420d1510[];
