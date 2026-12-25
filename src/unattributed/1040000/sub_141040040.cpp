// name: BC7::GeneratePaletteQuantized  // src: GUESS (confidence: high) (the colours between two stored ends; sub_1410430c0 looks every pixel up in them)
// Makes the palette of a region: the colours between its two ends, with steps of their own for alpha in some modes.
#include "bc_block.h"
#include "global_names.h"  // global names

using namespace bc;

extern "C" Color8* BC7_Unquantize(Color8* full, const Color8* stored, const Color8* precision);  // 141047710: widens a stored colour to 8 bits

extern "C" void sub_141040040(const void* /*self*/, const uint8_t* modeIndex, size_t indexMode, const Ends8* ends, Color8* palette) {
    const Bc7Mode& mode = g_BC7_data[*modeIndex];
    const size_t colorBits = indexMode ? mode.secondIndexBits : mode.indexBits;
    const size_t alphaBits = indexMode ? mode.indexBits : mode.secondIndexBits;
    const size_t colorCount = (size_t)1 << colorBits;
    const size_t alphaCount = (size_t)1 << alphaBits;
    Color8 a, b;
    BC7_Unquantize(&a, &ends->a, &mode.fullPrecision);
    BC7_Unquantize(&b, &ends->b, &mode.fullPrecision);
    const int* colorWeights = Weights(colorBits);
    const int channelCount = alphaBits ? 3 : 4;  // with these weights
    for (size_t i = 0; i < colorCount; ++i)
        for (int channel = 0; channel < channelCount; ++channel) palette[i].channels[channel] = Mix(a.channels[channel], b.channels[channel], colorWeights, i);
    if (alphaBits) {
        const int* alphaWeights = Weights(alphaBits);
        for (size_t i = 0; i < alphaCount; ++i) palette[i].channels[3] = Mix(a.channels[3], b.channels[3], alphaWeights, i);
    }
}
