// DirectX__BC4_UNORM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DirectX__BC4_UNORM.h
#include "types/DirectX__BC4_UNORM.h"
#include <stddef.h>
#include <stdint.h>
namespace {
// Struct_141039d60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141039d60_a1 {
    unsigned char firstByte;                // 00  src: GUESS (low)
    unsigned char secondByte;                // 01  src: GUESS (low)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_141039d60_a1) == 0x8, "Struct_141039d60_a1 layout");
}

// sub_141039d60  name: DirectX::BC4_UNORM::DecodeFromIndex  // src: FO4_PDB (DirectX::BC4_UNORM::DecodeFromIndex, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141039d60: BC4/DXT5 alpha block palette value at index
float DirectX__BC4_UNORM::DecodeFromIndex(size_t paletteIndex /* src: GUESS (medium) */) {
    SKD_FN(141039d60);
    const Struct_141039d60_a1* block = (const Struct_141039d60_a1*)this;
    if (paletteIndex == 0)
        return (float)(const uint8_t)block->firstByte * (1.0f / 255.0f);
    if (paletteIndex == 1)
        return (float)(const uint8_t)block->secondByte * (1.0f / 255.0f);

    uint8_t firstByte = (const uint8_t)block->firstByte;
    uint8_t secondByte = (const uint8_t)block->secondByte;
    float firstEndpoint = (float)firstByte * (1.0f / 255.0f);
    float secondEndpoint = (float)secondByte * (1.0f / 255.0f);

    if (firstByte > secondByte) {
        size_t k = paletteIndex - 1;
        return ((float)(7 - k) * firstEndpoint + (float)k * secondEndpoint) * (1.0f / 7.0f);
    }

    if (paletteIndex == 6)
        return 0.0f;
    if (paletteIndex == 7)
        return 1.0f;

    size_t k = paletteIndex - 1;
    return ((float)(5 - k) * firstEndpoint + (float)k * secondEndpoint) * 0.2f;
}
