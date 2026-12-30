// name: DecodeBC7ColorBlock  // src: GUESS (confidence: low) (64-weight blend with rounding, 3- or 4-bit index tables, mode-selected endpoint pairs, BC7-style lay)
// sub_14103de60: interpolates pre-unpacked RGB endpoint pairs from mode table
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14103de60_block_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14103de60_block_el {
    unsigned char endpoints[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14103de60_block_el) == 0x18, "Struct_14103de60_block_el layout");
}

namespace {
// Struct_14103de60_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14103de60_block {
    unsigned char _pad_0[0x5];
    unsigned char modeIndex;                // 05  src: GUESS (medium)
    unsigned char subsetIndex;                // 06  src: GUESS (low)
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_14103de60_block) == 0x8, "Struct_14103de60_block layout");
}

extern "C" uint8_t DAT_1420d1510[];
extern "C" int DAT_141a79db0[];
extern "C" int DAT_141a79dd0[];

namespace {
struct RGB {
    int r;
    int g;
    int b;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14103de60(const Struct_14103de60_block* block /* src: GUESS (low) */, size_t index /* src: GUESS (low) */, RGB* out /* src: GUESS (medium) */) {
    // endpoint pair selected by block header bytes [5] and [6]
    const int* endpoints = (const int*)((Struct_14103de60_block_el*)block)[(index + 2ULL * (const uint8_t)block->subsetIndex)].endpoints;  // src: GUESS (medium)
    uint32_t indexBits = g_RefineEndpointPairComponent_data[20 * (size_t)(const uint8_t)block->modeIndex + 3];  // src: GUESS (high)
    uint8_t count = 1U << indexBits;  // src: GUESS (medium)

    const int* weights;  // src: GUESS (medium)
    if (indexBits == 3) {
        weights = Table_BC7_Decode_2;
    } else if (indexBits == 4) {
        weights = Table_BC7_Decode_3;
    } else {
        // unsupported index width: output black
        for (uint64_t i = 0; i < count; ++i) {
            out[i] = {0, 0, 0};
        }
        return;
    }

    // 6-bit weighted blend of the two endpoints per channel, rounded
    for (uint64_t i = 0; i < count; ++i) {
        int weightRed = weights[i];  // src: GUESS (medium)
        out[i].r = ((uint32_t)((64 - weightRed) * endpoints[4] + weightRed * endpoints[7] + 32)) >> 6;
        int weightGreen = weights[i];  // src: GUESS (medium)
        out[i].g = ((uint32_t)((64 - weightGreen) * endpoints[5] + weightGreen * endpoints[8] + 32)) >> 6;
        int weightBlue = weights[i];  // src: GUESS (medium)
        out[i].b = ((uint32_t)((64 - weightBlue) * endpoints[6] + weightBlue * endpoints[9] + 32)) >> 6;
    }
}
