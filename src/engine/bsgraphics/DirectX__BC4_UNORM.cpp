// DirectX__BC4_UNORM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DirectX__BC4_UNORM.h
#include "types/DirectX__BC4_UNORM.h"
#include <stddef.h>
#include <stdint.h>
namespace {
// Struct_141039d60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141039d60_a1 {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_141039d60_a1) == 0x8, "Struct_141039d60_a1 layout");
}

// sub_141039d60  name: DirectX::BC4_UNORM::DecodeFromIndex  // src: FO4_PDB (DirectX::BC4_UNORM::DecodeFromIndex, exact hash of the masked bytes, unique on both sides)
// sub_141039d60: BC4/DXT5 alpha block palette value at index
float DirectX__BC4_UNORM::DecodeFromIndex(size_t a2) {
    SKD_FN(141039d60);
    const Struct_141039d60_a1* a1 = (const Struct_141039d60_a1*)this;
    if (a2 == 0)
        return (float)(const uint8_t)a1->unk00 * (1.0f / 255.0f);
    if (a2 == 1)
        return (float)(const uint8_t)a1->unk01 * (1.0f / 255.0f);

    uint8_t b0 = (const uint8_t)a1->unk00;
    uint8_t b1 = (const uint8_t)a1->unk01;
    float f0 = (float)b0 * (1.0f / 255.0f);
    float f1 = (float)b1 * (1.0f / 255.0f);

    if (b0 > b1) {
        size_t k = a2 - 1;
        return ((float)(7 - k) * f0 + (float)k * f1) * (1.0f / 7.0f);
    }

    if (a2 == 6)
        return 0.0f;
    if (a2 == 7)
        return 1.0f;

    size_t k = a2 - 1;
    return ((float)(5 - k) * f0 + (float)k * f1) * 0.2f;
}
