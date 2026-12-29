// name: BC7::RoughMSE  // src: GUESS (confidence: high) (DirectXTex; sub_14103f5b0 sorts the shapes by it)
// Works out first end colours for each region of a shape and how well they fit.
#include "bc7_encode.h"
#include "global_names.h"  // global names

using namespace bc;
using bc7::EncodeParams;

extern "C" float OptimizeRGBA(const ColorF* colors, ColorF* a, ColorF* b, size_t steps, size_t pixelCount, const size_t* pixels);  // 141046050: OptimizeRGBA
extern "C" float OptimizeRGB_44bf0(const ColorF* colors, ColorF* a, ColorF* b, size_t steps, size_t pixelCount, const size_t* pixels);  // 141044bf0: OptimizeRGB
extern "C" void BC7_InterpolateRGB(const Color8* a, const Color8* b, size_t index, size_t indexBits, Color8* mixed);  // 141044ae0: LDRColorA::InterpolateRGB
extern "C" float DirectX_ComputeError(const Color8* pixel, const Color8* palette, uint8_t indexBits, uint8_t secondIndexBits, size_t* index, size_t* secondIndex);  // 141044190: the error

namespace {
__forceinline Color8 ToBytes(const ColorF& color) {
    return {bc7::ClampedToByte(color.red), bc7::ClampedToByte(color.green), bc7::ClampedToByte(color.blue), bc7::ClampedToByte(color.alpha)};
}
}

extern "C" float sub_1410431e0(EncodeParams* params, size_t shape, size_t indexMode) {
    const Bc7Mode& mode = bc7::ModeOf(params);
    const uint8_t colorBits = indexMode ? mode.secondIndexBits : mode.indexBits;
    const uint8_t alphaBits = indexMode ? mode.indexBits : mode.secondIndexBits;  // 0: alpha goes with the colour
    const uint8_t colorCount = (uint8_t)(1 << colorBits);
    const uint8_t alphaCount = (uint8_t)(1 << alphaBits);
    const uint8_t* regions = str_Empty_18[mode.lastRegion][shape];

    for (size_t region = 0; region <= mode.lastRegion; ++region) {
        size_t pixels[16];
        size_t count = 0;
        for (size_t i = 0; i < 16; ++i)
            if (regions[i] == region)
                pixels[count++] = i;
        Ends8& ends = params->ends[shape][region];
        if (count == 1 || count == 2) {
            // They fit exactly.
            ends.a = params->pixels[pixels[0]];
            ends.b = params->pixels[pixels[count - 1]];
            continue;
        }
        ColorF a, b;
        if (!alphaBits) {
            OptimizeRGBA(params->colors, &a, &b, 4, count, pixels);
            ends.a = ToBytes(a);
            ends.b = ToBytes(b);
            continue;
        }
        // These modes have a single region.
        uint8_t lowestAlpha = 255, highestAlpha = 0;
        for (size_t pixel : pixels) {
            const uint8_t alpha = params->pixels[pixel].channels[3];
            lowestAlpha = alpha < lowestAlpha ? alpha : lowestAlpha;
            highestAlpha = alpha > highestAlpha ? alpha : highestAlpha;
        }
        OptimizeRGB_44bf0(params->colors, &a, &b, 4, count, pixels);
        ends.a = {bc7::ClampedToByte(a.red), bc7::ClampedToByte(a.green), bc7::ClampedToByte(a.blue), lowestAlpha};
        ends.b = {bc7::ClampedToByte(b.red), bc7::ClampedToByte(b.green), bc7::ClampedToByte(b.blue), highestAlpha};
    }

    Color8 palettes[3][16];
    const int* colorWeights = Weights(colorBits);
    for (size_t region = 0; region <= mode.lastRegion; ++region) {
        const Ends8& ends = params->ends[shape][region];
        if (!alphaBits) {
            for (size_t i = 0; i < colorCount; ++i) {
                BC7_InterpolateRGB(&ends.a, &ends.b, i, colorBits, &palettes[region][i]);
                palettes[region][i].channels[3] = Mix(ends.a.channels[3], ends.b.channels[3], colorWeights, i);
            }
        } else {
            for (size_t i = 0; i < colorCount; ++i)
                for (int channel = 0; channel < 3; ++channel)
                    palettes[region][i].channels[channel] = Mix(ends.a.channels[channel], ends.b.channels[channel], colorWeights, i);
            const int* alphaWeights = Weights(alphaBits);
            for (size_t i = 0; i < alphaCount; ++i) palettes[region][i].channels[3] = Mix(ends.a.channels[3], ends.b.channels[3], alphaWeights, i);
        }
    }
    float error = 0.0f;
    for (size_t i = 0; i < 16; ++i) error += DirectX_ComputeError(&params->pixels[i], palettes[regions[i]], colorBits, alphaBits, nullptr, nullptr);
    return error;
}
