// name: BC6H::MapColorsQuantized  // src: GUESS (confidence: medium) (DirectXTex has two such functions; this one uses the ends that are not quantized yet)
// The error of a region's pixels when each takes the nearest colour between the region's ends.
#include "bc6h_ends.h"
#include "global_names.h"  // global names

namespace {
__forceinline float SquaredDistance(const bc6h::Color& a, const bc6h::Color& b) {
    const float red = (float)a.channels[0] - (float)b.channels[0];
    const float green = (float)a.channels[1] - (float)b.channels[1];
    const float blue = (float)a.channels[2] - (float)b.channels[2];
    return green * green + red * red + blue * blue;
}
}

extern "C" float sub_14103df70(const void* /*self*/, const bc6h::EncodeParams* params, size_t region, size_t pixelCount, const size_t* pixels) {
    const uint8_t indexBits = g_RefineEndpointPairComponent_data[params->mode].indexBits;
    const uint8_t colorCount = (uint8_t)(1 << indexBits);
    const bc6h::Ends& ends = params->ends[params->shape][region];
    bc6h::Color palette[16];
    const int* weights = indexBits == 3 ? Table_BC7_Decode_2 : indexBits == 4 ? Table_BC7_Decode_3
                                                                              : nullptr;
    for (int i = 0; i < colorCount; ++i)
        for (int channel = 0; channel < 3; ++channel)
            palette[i].channels[channel] =
                weights ? (int)((unsigned)(ends.a.channels[channel] * (64 - weights[i]) + ends.b.channels[channel] * weights[i] + 32) >> 6) : 0;

    float total = 0.0f;
    for (size_t i = 0; i < pixelCount; ++i) {
        const bc6h::Color& pixel = params->integers[pixels[i]];
        float nearest = SquaredDistance(pixel, palette[0]);
        // The distances fall until the nearest colour and rise after it.
        for (uint8_t color = 1; color < colorCount && nearest > 0.0f; ++color) {
            const float distance = SquaredDistance(pixel, palette[color]);
            if (distance > nearest)
                break;
            nearest = distance < nearest ? distance : nearest;
        }
        total += nearest;
    }
    return total;
}
