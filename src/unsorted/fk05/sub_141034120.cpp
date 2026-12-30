// name: DecodeBC3Block  // src: GUESS (confidence: medium) (decodes BC3 alpha palette and 3-bit indices, then calls color decoder on block+8)
// sub_141034120: decodes a BC3 (DXT5) compressed block into 16 RGBA __m128 vectors
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141034120_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141034120_block {
    unsigned char endpointAByte;                // 00  src: GUESS (low)
    unsigned char endpointBByte;                // 01  src: GUESS (low)
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    unsigned char unk06;                // 06
    unsigned char unk07;                // 07
};
static_assert(sizeof(Struct_141034120_block) == 0x8, "Struct_141034120_block layout");
}

extern "C" void DirectX_DecodeBC1(__m128* outPixels, const uint8_t* blockColor);  // 1410363e0

namespace {

__forceinline void SetAlpha(__m128& dst, float a) {
    __m128 t = _mm_shuffle_ps(dst, dst, 0x27);
    t = _mm_move_ss(t, _mm_set_ss(a));
    dst = _mm_shuffle_ps(t, t, 0x27);
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141034120(__m128* outPixels, const Struct_141034120_block* block) {
    DirectX_DecodeBC1(outPixels, (const uint8_t*)block + 8);

    uint8_t endpointAByte = block->endpointAByte;
    uint8_t endpointBByte = block->endpointBByte;
    float endpointA = endpointAByte;
    float endpointB = endpointBByte;

    float alpha[8];
    float scaledA = endpointA * 0.0039215689f;
    float scaledB = endpointB * 0.015686275f;
    alpha[0] = scaledA;
    alpha[1] = endpointB * 0.0039215689f;

    if (endpointAByte > endpointBByte) {
        alpha[2] = (endpointB * 0.00056022417f) + (endpointA * 0.0033613448f);
        alpha[5] = ((endpointA * 0.011764707f) + scaledB) * 0.14285715f;
        alpha[3] = (endpointB * 0.0011204483f) + (endpointA * 0.0028011207f);
        alpha[4] = (endpointA * 0.0022408967f) + (endpointB * 0.0016806724f);
        alpha[6] = (scaledA * 0.2857143f) + (endpointB * 0.0028011207f);
        alpha[7] = (endpointA * 0.00056022417f) + (endpointB * 0.0033613448f);
    } else {
        alpha[2] = (endpointB * 0.00078431377f) + (endpointA * 0.0031372551f);
        alpha[6] = 0.0f;
        alpha[3] = (endpointA * 0.0023529413f) + (endpointB * 0.0015686275f);
        alpha[7] = 1.0f;
        alpha[4] = (scaledA * 0.40000001f) + (endpointB * 0.0023529413f);
        alpha[5] = (endpointA * 0.00078431377f) + (scaledB * 0.2f);
    }

    uint32_t bits0 = ((uint32_t)(const uint8_t)block->unk04 << 16) | ((uint32_t)(const uint8_t)block->unk03 << 8) | (uint32_t)(const uint8_t)block->unk02;
    SetAlpha(outPixels[0], alpha[bits0 & 7]);
    bits0 >>= 3;
    SetAlpha(outPixels[1], alpha[bits0 & 7]);
    bits0 >>= 3;
    SetAlpha(outPixels[2], alpha[bits0 & 7]);
    bits0 >>= 3;
    SetAlpha(outPixels[3], alpha[bits0 & 7]);
    bits0 >>= 3;
    SetAlpha(outPixels[4], alpha[bits0 & 7]);
    bits0 >>= 3;
    SetAlpha(outPixels[5], alpha[bits0 & 7]);
    bits0 >>= 3;
    SetAlpha(outPixels[6], alpha[bits0 & 7]);
    bits0 >>= 3;
    SetAlpha(outPixels[7], alpha[bits0]);

    uint32_t bits1 = ((uint32_t)(const uint8_t)block->unk07 << 16) | ((uint32_t)(const uint8_t)block->unk06 << 8) | (uint32_t)(const uint8_t)block->unk05;
    SetAlpha(outPixels[8], alpha[bits1 & 7]);
    bits1 >>= 3;
    SetAlpha(outPixels[9], alpha[bits1 & 7]);
    bits1 >>= 3;
    SetAlpha(outPixels[10], alpha[bits1 & 7]);
    bits1 >>= 3;
    SetAlpha(outPixels[11], alpha[bits1 & 7]);
    bits1 >>= 3;
    SetAlpha(outPixels[12], alpha[bits1 & 7]);
    bits1 >>= 3;
    SetAlpha(outPixels[13], alpha[bits1 & 7]);
    bits1 >>= 3;
    SetAlpha(outPixels[14], alpha[bits1 & 7]);
    bits1 >>= 3;
    SetAlpha(outPixels[15], alpha[bits1]);
}
