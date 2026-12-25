// name: BC7_InterpolateRGB  // src: GUESS (confidence: medium) (64-scale weight tables for 2/3/4-bit index sets; lerps three RGB channels with rounding; block textu)
// 3-channel RGB weight interpolation for block texture compression.
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141044ae0_colorA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141044ae0_colorA {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_141044ae0_colorA) == 0x8, "Struct_141044ae0_colorA layout");
}

extern "C" uint32_t DAT_141a79da0[];
extern "C" uint32_t DAT_141a79db0[];
extern "C" uint32_t DAT_141a79dd0[];

extern "C" void sub_141044ae0(
    const Struct_141044ae0_colorA* colorA /* src: GUESS (medium) */,
    const Struct_141044ae0_colorA* colorB /* src: GUESS (medium) */,
    size_t t /* src: GUESS (medium) */,
    size_t weightSet /* src: GUESS (medium) */,
    uint8_t* out /* src: GUESS (medium) */) {
    const uint32_t* weights;  // src: GUESS (high)
    switch (weightSet) {
    case 2:
        weights = Table_BC7_Decode;
        break;
    case 3:
        weights = Table_BC7_Decode_2;
        break;
    case 4:
        weights = Table_BC7_Decode_3;
        break;
    default:
        // Unknown weight set: write a black RGB result.
        *reinterpret_cast<uint16_t*>(out) = 0;
        out[2] = 0;
        return;
    }

    out[0] = ((64u - weights[t]) * (const uint8_t)colorA->unk00 + weights[t] * (const uint8_t)colorB->unk00 + 32u) >> 6;
    out[1] = ((64u - weights[t]) * (const uint8_t)colorA->unk01 + weights[t] * (const uint8_t)colorB->unk01 + 32u) >> 6;
    out[2] = ((64u - weights[t]) * (const uint8_t)colorA->unk02 + weights[t] * (const uint8_t)colorB->unk02 + 32u) >> 6;
}
