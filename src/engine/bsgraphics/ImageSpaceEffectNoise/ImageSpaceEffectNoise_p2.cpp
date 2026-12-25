// ImageSpaceEffectNoise: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectNoise.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ImageSpaceEffectNoise.cpp.
#include "types/ImageSpaceEffectNoise.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141585a20_tableB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141585a20_tableB {
    unsigned char _pad_0[0x7];
    unsigned char unk07;  // 07
};
}

namespace {
// Struct_141585a20_tableA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141585a20_tableA {
    unsigned char _pad_0[0x7];
    unsigned char unk07;  // 07
};
}
extern "C" unsigned char DAT_1420d9550[];
extern "C" float DAT_1420d68d4;

// sub_141585a20  name: ImageSpaceEffectNoise::InitializeUtilityBuffers  // src: FO4_PDB (ImageSpaceEffectNoise::InitializeUtilityBuffers, Diaphora partial match (Same MD Index and constants, ratio 0.866), agrees with candidate rank 1)
// sub_141585a20: seeds the noise permutation: fills two 256-byte tables at this+0x110 / +0x210 with
// DAT_1420d9550[(i + seed) & 0xFF], where seed derives from the float DAT_1420d68d4, then sets this+0x330 = 1.
long long ImageSpaceEffectNoise::InitializeUtilityBuffers() {
    SKD_FN(141585a20);
    long long tableA = (unsigned long long)&this->permutationTable;  // src: GUESS (medium) first 256-byte table at +0x110
    long long tableB = (unsigned long long)&this->permutationTableRepeat;  // src: GUESS (medium) second 256-byte table at +0x210
    unsigned seedShift = (unsigned)(0x5391313D * (int)(long long)g_BSFadeNode_UpdateFadeAmount_float_2 + 0x22FC2945) >> 0x18;  // src: GUESS (medium) seed derived from float
    unsigned index = 0;  // src: GUESS (high) loop counter
    unsigned char permByte;  // src: GUESS (medium) permutation byte
    long long value;  // src: GUESS (medium) last table lookup
    do {
        permByte = index++ + seedShift;
        ++tableB;
        ++tableA;
        value = ImageSpaceEffectNoise_Gain_permutation[permByte];
        ((Struct_141585a20_tableB*)tableB)[-1].unk07 = value;
        ((Struct_141585a20_tableA*)tableA)[-1].unk07 = value;
    } while (index < 0x100);
    this->isLoaded = 1;
    return value;  // src: GUESS (low)
}

// sub_141585b80  name: ImageSpaceEffectNoise::ImprovedNoise2  // src: FO4_PDB (order: between 141585b60 and 141586480; position, no other candidate close, 2 direct neighbours paired; FO4 size 852, here 904)
// 2D Perlin noise evaluation with optional wrapping
float ImageSpaceEffectNoise::ImprovedNoise2(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, uint32_t wrapX /* src: GUESS (medium) */, uint32_t wrapY /* src: GUESS (medium) */, bool doWrapX /* src: GUESS (medium) */, bool doWrapY /* src: GUESS (medium) */) {
    SKD_FN(141585b80);
    const uint8_t* p = (const uint8_t*)this + 0x110;  // src: GUESS (medium) permutation table inside the padding

    int ix = x - 0.5f;  // src: GUESS (medium)
    int iy = y - 0.5f;  // src: GUESS (medium)

    float fx0 = ix;  // src: GUESS (medium)
    float fy0 = iy;  // src: GUESS (medium)

    float dx0 = x - fx0;  // src: GUESS (medium)
    float dy0 = y - fy0;  // src: GUESS (medium)

    uint32_t x0 = (uint8_t)ix;  // src: GUESS (medium)
    uint32_t x1 = x0 + 1;  // src: GUESS (medium)
    uint32_t y0 = (uint8_t)iy;  // src: GUESS (medium)
    uint32_t y1 = y0 + 1;  // src: GUESS (medium)

    float u = ((dx0 * 6.0f - 15.0f) * dx0 + 10.0f) * (dx0 * dx0 * dx0);  // src: GUESS (medium) fade curve
    float v = ((dy0 * 6.0f - 15.0f) * dy0 + 10.0f) * (dy0 * dy0 * dy0);  // src: GUESS (medium) fade curve

    if (doWrapX)
        x1 %= wrapX;
    if (doWrapY)
        y1 %= wrapY;

    int px0 = p[x0];  // src: GUESS (medium)
    int px1 = p[x1];  // src: GUESS (medium)

    float dx1 = dx0 - 1.0f;  // src: GUESS (medium)
    float dy1 = dy0 - 1.0f;  // src: GUESS (medium)

    float g11;  // src: GUESS (medium) gradient at corner (x1, y1)
    switch (p[px1 + y1] & 7) {
    case 0: g11 = dy1 + dx1; break;
    case 1: g11 = dx1 - dy1; break;
    case 2: g11 = dy1 - dx1; break;
    case 3: g11 = -dx1 - dy1; break;
    case 4: g11 = dx1; break;
    case 5: g11 = -dx1; break;
    case 6: g11 = dy1; break;
    default: g11 = -dy1; break;
    }

    float g01;  // src: GUESS (medium) gradient at corner (x0, y1)
    switch (p[px0 + y1] & 7) {
    case 0: g01 = dy1 + dx0; break;
    case 1: g01 = dx0 - dy1; break;
    case 2: g01 = dy1 - dx0; break;
    case 3: g01 = (fx0 - x) - dy1; break;
    case 4: g01 = dx0; break;
    case 5: g01 = fx0 - x; break;
    case 6: g01 = dy1; break;
    default: g01 = -dy1; break;
    }

    float g10;  // src: GUESS (medium) gradient at corner (x1, y0)
    switch (p[px1 + y0] & 7) {
    case 0: g10 = dx1 + dy0; break;
    case 1: g10 = dx1 - dy0; break;
    case 2: g10 = dy0 - dx1; break;
    case 3: g10 = -dx1 - dy0; break;
    case 4: g10 = dx1; break;
    case 5: g10 = -dx1; break;
    case 6: g10 = dy0; break;
    default: g10 = fy0 - y; break;
    }

    float g00;  // src: GUESS (medium) gradient at corner (x0, y0)
    switch (p[px0 + y0] & 7) {
    case 0: g00 = dx0 + dy0; break;
    case 1: g00 = dx0 - dy0; break;
    case 2: g00 = dy0 - dx0; break;
    case 3: g00 = (fx0 - x) - dy0; break;
    case 4: g00 = dx0; break;
    case 5: g00 = fx0 - x; break;
    case 6: g00 = dy0; break;
    default: g00 = fy0 - y; break;
    }

    float nx0 = (g10 - g00) * u + g00;  // src: GUESS (medium) lerp along x at y0
    float nx1 = (g11 - g01) * u + g01;  // src: GUESS (medium) lerp along x at y1
    return (nx1 - nx0) * v + nx0;
}
