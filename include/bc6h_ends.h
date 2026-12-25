// bc6h_ends.h -- finding the end colours of a BC6H block's regions.
// src: GUESS (confidence: high) for the names (what the code does; the format is public)
#pragma once
#include "bc6h_block.h"
#include "bc_block.h"

extern "C" const uint8_t DAT_141a7a7d0[3][64][16];  // the region of every pixel, by last region and shape
extern "C" uint16_t FloatToHalf(float value);  // 141015320: XMConvertFloatToHalf

namespace bc6h {

// The numbers of a region's pixels; returns how many there are.
__forceinline size_t CollectPixels(const EncodeParams* params, size_t region, size_t (&pixels)[16]) {
    const uint8_t* regions = DAT_141a7a7d0[DAT_1420d1510[params->mode].lastRegion][params->shape];
    size_t count = 0;
    for (size_t i = 0; i < 16; ++i)
        if (regions[i] == region)
            pixels[count++] = i;
    return count;
}

// The bits of a half float as a number that grows with it. Without a sign, negative values become 0.
__forceinline int ToInteger(uint16_t half, bool isSigned) {
    if (!isSigned)
        return half & 0x8000 ? 0 : half;
    int magnitude = half & 0x7FFF;
    if (magnitude > kLargestHalf)
        magnitude = kLargestHalf;
    return half & 0x8000 ? -magnitude : magnitude;
}
__forceinline Color ToIntegers(const float* color, bool isSigned) {
    uint16_t halves[3];
    for (int i = 0; i < 3; ++i) halves[i] = FloatToHalf(color[i]);
    return { ToInteger(halves[0], isSigned), ToInteger(halves[1], isSigned), ToInteger(halves[2], isSigned) };
}
__forceinline int Clamp(int value, int lowest, int highest) { return value <= lowest ? lowest : value < highest ? value : highest; }

}  // namespace bc6h
