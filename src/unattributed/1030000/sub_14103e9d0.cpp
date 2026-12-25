// name: BC7::Decode  // src: GUESS (confidence: high) (DirectXTex)
// Decodes a BC7 block into 16 colours.
#include "bc7_encode.h"
#include "global_names.h"  // global names

using namespace bc;

extern "C" uint8_t ReadBitsFromBuffer(const uint8_t* block, size_t* position, uint8_t count);  // 141044a30: GetBits
extern "C" void BC7_InterpolateRGB(const Color8* a, const Color8* b, size_t index, size_t indexBits, Color8* mixed);  // 141044ae0: LDRColorA::InterpolateRGB

namespace {
__forceinline uint8_t Widen(uint8_t value, uint8_t bits) {
    const uint8_t high = (uint8_t)(value << (8 - bits));
    return (uint8_t)(high | high >> bits);
}
__forceinline void SwapWithAlpha(Color8& color, int channel) {
    const uint8_t kept = color.channels[channel];
    color.channels[channel] = color.channels[3];
    color.channels[3] = kept;
}
}

extern "C" void sub_14103e9d0(const uint8_t* block, ColorF* pixels) {
    BlockReader reader = {block, 0};
    while (reader.position < kBlockBits && !reader.ReadBit()) {}
    const uint8_t modeIndex = (uint8_t)(reader.position - 1);
    if (modeIndex >= 8) {
        FillBlack(pixels);
        return;
    }
    const Bc7Mode& mode = g_BC7_data[modeIndex];
    const unsigned endCount = 2 * (mode.lastRegion + 1);
    reader.position = (size_t)modeIndex + 1;
    const uint8_t shape = ReadBitsFromBuffer(block, &reader.position, mode.shapeBits);
    const uint8_t rotation = ReadBitsFromBuffer(block, &reader.position, mode.rotationBits);
    const uint8_t indexMode = ReadBitsFromBuffer(block, &reader.position, mode.indexModeBits);

    Color8 ends[6];
    for (int channel = 0; channel < 4; ++channel) {
        const uint8_t bits = mode.precision.channels[channel];
        for (unsigned end = 0; end < endCount; ++end) {
            if (!reader.Has(bits)) {
                FillBlack(pixels);
                return;
            }
            ends[end].channels[channel] = channel < 3 || bits ? reader.ReadBits(bits) : 255;
        }
    }
    uint8_t shared[6];
    for (unsigned i = 0; i < mode.sharedBits; ++i) {
        if (!reader.Has(1)) {
            FillBlack(pixels);
            return;
        }
        shared[i] = reader.ReadBit();
    }
    if (mode.sharedBits)
        for (unsigned end = 0; end < endCount; ++end)
            for (int channel = 0; channel < 4; ++channel)
                if (mode.precision.channels[channel] != mode.fullPrecision.channels[channel])
                    ends[end].channels[channel] = (uint8_t)(ends[end].channels[channel] << 1 | shared[end * mode.sharedBits / endCount]);
    for (unsigned end = 0; end < endCount; ++end) {
        for (int channel = 0; channel < 3; ++channel) ends[end].channels[channel] = Widen(ends[end].channels[channel], mode.fullPrecision.channels[channel]);
        ends[end].channels[3] = mode.fullPrecision.channels[3] ? Widen(ends[end].channels[3], mode.fullPrecision.channels[3]) : 255;
    }

    uint8_t indices[16], secondIndices[16];
    for (size_t pixel = 0; pixel < 16; ++pixel) {
        const size_t bits = mode.indexBits - (int)IsAnchor(mode.lastRegion, shape, pixel);
        if (!reader.Has(bits)) {
            FillBlack(pixels);
            return;
        }
        indices[pixel] = reader.ReadBits(bits);
    }
    if (mode.secondIndexBits) {
        for (size_t pixel = 0; pixel < 16; ++pixel) {
            const size_t bits = mode.secondIndexBits - (pixel == 0 ? 1 : 0);
            if (!reader.Has(bits)) {
                FillBlack(pixels);
                return;
            }
            secondIndices[pixel] = reader.ReadBits(bits);
        }
    }

    for (size_t pixel = 0; pixel < 16; ++pixel) {
        const unsigned region = str_Empty_18[mode.lastRegion][shape][pixel];
        const Color8& a = ends[2 * region];
        const Color8& b = ends[2 * region + 1];
        size_t colorIndex = indices[pixel], colorBits = mode.indexBits;
        size_t alphaIndex = colorIndex, alphaBits = colorBits;
        if (mode.secondIndexBits && !indexMode) {
            alphaIndex = secondIndices[pixel];
            alphaBits = mode.secondIndexBits;
        } else if (mode.secondIndexBits) {
            colorIndex = secondIndices[pixel];
            colorBits = mode.secondIndexBits;
        }
        Color8 color;
        BC7_InterpolateRGB(&a, &b, colorIndex, colorBits, &color);
        color.channels[3] = Mix(a.channels[3], b.channels[3], Weights(alphaBits), alphaIndex);
        if (rotation >= 1 && rotation <= 3)
            SwapWithAlpha(color, rotation - 1);
        constexpr float kPart = 1.0f / 255;
        pixels[pixel] = {color.channels[0] * kPart, color.channels[1] * kPart, color.channels[2] * kPart, color.channels[3] * kPart};
    }
}
