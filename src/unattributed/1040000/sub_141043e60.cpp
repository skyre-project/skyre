// name: BC6H::EncodeParams::EncodeParams  // src: GUESS (confidence: high) (sets the largest error and turns 16 pixels into half floats; sub_14103b290 makes one for each block)
// Begins the encoding of a block: no error found yet, and the pixels as whole numbers.
#include <float.h>
#include <intrin.h>
#include "bc6h_block.h"

extern "C" uint16_t FloatToHalf(float value);  // 141015320: XMConvertFloatToHalf

namespace {
// The bits of a half float as a number that grows with it. Without a sign, negative values become 0.
__forceinline int ToInteger(uint16_t half, bool isSigned) {
    if (!isSigned)
        return half & 0x8000 ? 0 : half;
    int magnitude = half & 0x7FFF;
    if (magnitude > bc6h::kLargestHalf)
        magnitude = bc6h::kLargestHalf;
    return half & 0x8000 ? -magnitude : magnitude;
}
}

extern "C" bc6h::EncodeParams* sub_141043e60(bc6h::EncodeParams* self, const float (*pixels)[4], bool isSigned) {
    self->bestError = FLT_MAX;
    self->isSigned = isSigned;
    self->pixels = pixels;
    for (int i = 0; i < 16; ++i) {
        uint16_t halves[3];
        for (int channel = 0; channel < 3; ++channel) halves[channel] = FloatToHalf(pixels[i][channel]);
        for (int channel = 0; channel < 3; ++channel) self->integers[i].channels[channel] = ToInteger(halves[channel], self->isSigned);
    }
    return self;
}
