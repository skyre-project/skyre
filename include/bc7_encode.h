// bc7_encode.h -- what the BC7 encoder of DirectXTex keeps about a block of 4 x 4 pixels.
// src: GUESS (confidence: high) for the names (the layout is the one the code uses; the format is public)
#pragma once
#include "bc_block.h"
#include "bc_block_read.h"

extern "C" const uint8_t DAT_141a7a7d0[3][64][16];  // the region of every pixel, by last region and shape

namespace bc7 {

using bc::Color8;
using bc::ColorF;
using bc::Ends8;

struct EncodeParams {  // src: SHAPE
    uint8_t mode;           // 000
    Ends8 ends[64][3];      // 001  first guesses, by shape and region
    Color8 pixels[16];      // 601
    const ColorF* colors;   // 648  the same pixels as they came
};
static_assert(sizeof(EncodeParams) == 0x650, "BC7 encode params layout");

__forceinline const bc::Bc7Mode& ModeOf(const EncodeParams* params) { return DAT_1420d1630[params->mode]; }

// A part of a colour as a byte.
__forceinline float Clamped(float value, float highest) { return value >= highest ? highest : value > 0.0f ? value : 0.0f; }
__forceinline uint8_t ToByte(float value) { return (uint8_t)(int)Clamped(value * 255.0f + 0.01f, 255.0f); }
__forceinline uint8_t ClampedToByte(float value) { return (uint8_t)(int)(Clamped(value, 1.0f) * 255.0f + 0.01f); }

}  // namespace bc7
