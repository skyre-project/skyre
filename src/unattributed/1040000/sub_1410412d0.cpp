// name: BC7::AssignIndices  // src: GUESS (confidence: high) (DirectXTex; sub_141042be0 calls it for both sets of ends)
// Gives every pixel the nearest colour of its region's palette. The ends change places where a pixel that is stored without its highest bit needs it.
#include "bc7_encode.h"
#include "global_names.h"  // global names

using namespace bc;
using bc7::EncodeParams;

extern "C" void BC7_GeneratePaletteQuantized(const void* self, const uint8_t* modeIndex, size_t indexMode, const Ends8* ends, Color8* palette);  // 141040040: BC7::GeneratePaletteQuantized
extern "C" float DirectX_ComputeError(const Color8* pixel, const Color8* palette, uint8_t indexBits, uint8_t secondIndexBits, size_t* index, size_t* secondIndex);  // 141044190: the error

namespace {
__forceinline void Swap(uint8_t& a, uint8_t& b) {
    const uint8_t kept = a;
    a = b;
    b = kept;
}
}

extern "C" void sub_1410412d0(const void* self, const EncodeParams* params, size_t shape, size_t indexMode, Ends8* ends, size_t* indices, size_t* secondIndices,
                              float* errors) {
    const Bc7Mode& mode = bc7::ModeOf(params);
    const uint8_t indexBits = indexMode ? mode.secondIndexBits : mode.indexBits;
    const uint8_t secondIndexBits = indexMode ? mode.indexBits : mode.secondIndexBits;
    const uint8_t indexCount = (uint8_t)(1 << indexBits);
    const uint8_t secondIndexCount = (uint8_t)(1 << secondIndexBits);
    const uint8_t highestBit = indexCount >> 1;
    const uint8_t secondHighestBit = secondIndexCount >> 1;
    const size_t lastRegion = mode.lastRegion;
    const uint8_t* regions = str_Empty_18[lastRegion][shape];
    const uint8_t* anchors = ByteTable_00000000_22[lastRegion][shape];

    Color8 palettes[3][16];
    for (size_t region = 0; region <= lastRegion; ++region) {
        BC7_GeneratePaletteQuantized(self, &params->mode, indexMode, &ends[region], palettes[region]);
        errors[region] = 0.0f;
    }
    for (size_t i = 0; i < 16; ++i) {
        const uint8_t region = regions[i];
        errors[region] += DirectX_ComputeError(&params->pixels[i], palettes[region], indexBits, secondIndexBits, &indices[i], &secondIndices[i]);
    }

    for (size_t region = 0; region <= lastRegion; ++region) {
        if (indices[anchors[region]] & highestBit) {
            // Alpha stays where it is if it has indices of its own.
            const int channelCount = secondIndexBits ? 3 : 4;
            for (int i = 0; i < channelCount; ++i) Swap(ends[region].a.channels[i], ends[region].b.channels[i]);
            for (size_t i = 0; i < 16; ++i)
                if (regions[i] == region)
                    indices[i] = (size_t)indexCount - 1 - indices[i];
        }
        if (secondIndexBits && secondIndices[0] & secondHighestBit) {
            Swap(ends[region].a.channels[3], ends[region].b.channels[3]);
            for (size_t i = 0; i < 16; ++i) secondIndices[i] = (size_t)secondIndexCount - 1 - secondIndices[i];
        }
    }
}
