// gfx_image_resample.h -- the per-pixel functions the image resizers sub_140e0f2e0 (nearest) and sub_140e0f5d0 (bilinear) call.
// src: GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include <stdint.h>

namespace gfx_resample {

template <int kChannels> __forceinline void Copy(uint8_t* to, const uint8_t* from) {
    for (int i = 0; i < kChannels; ++i) to[i] = from[i];
}

// The pixel between four neighbours. fractionX and fractionY are the place in 1/256; the result is rounded.
template <int kChannels>
__forceinline void Blend(uint8_t* to, const uint8_t* topLeft, const uint8_t* topRight, const uint8_t* bottomLeft, const uint8_t* bottomRight, int fractionX,
                         int fractionY) {
    const int restX = 0x100 - fractionX;
    const int restY = 0x100 - fractionY;
    int mixed[kChannels];
    for (int i = 0; i < kChannels; ++i) {
        const int top = topLeft[i] * restX + topRight[i] * fractionX;
        const int bottom = bottomLeft[i] * restX + bottomRight[i] * fractionX;
        mixed[i] = (top * restY + bottom * fractionY + 0x8000) >> 16;
    }
    for (int i = 0; i < kChannels; ++i) to[i] = (uint8_t)mixed[i];
}

}  // namespace gfx_resample
