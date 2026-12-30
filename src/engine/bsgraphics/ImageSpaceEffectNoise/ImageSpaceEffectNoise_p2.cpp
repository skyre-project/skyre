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
    unsigned char permutation;  // 07  src: GUESS (medium)
};
}

namespace {
// Struct_141585a20_tableA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141585a20_tableA {
    unsigned char _pad_0[0x7];
    unsigned char permutation;  // 07  src: GUESS (medium)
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
        ((Struct_141585a20_tableB*)tableB)[-1].permutation = value;
        ((Struct_141585a20_tableA*)tableA)[-1].permutation = value;
    } while (index < 0x100);
    this->isLoaded = 1;
    return value;  // src: GUESS (low)
}

// sub_141585b80  name: ImageSpaceEffectNoise::ImprovedNoise2  // src: FO4_PDB (order: between 141585b60 and 141586480; position, no other candidate close, 2 direct neighbours paired; FO4 size 852, here 904)
// locals: src: GUESS (confidence: medium) (named from their use)
// 2D Perlin noise evaluation with optional wrapping
float ImageSpaceEffectNoise::ImprovedNoise2(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, uint32_t wrapX /* src: GUESS (medium) */, uint32_t wrapY /* src: GUESS (medium) */, bool doWrapX /* src: GUESS (medium) */, bool doWrapY /* src: GUESS (medium) */) {
    SKD_FN(141585b80);
    const uint8_t* p = (const uint8_t*)this + 0x110;  // src: GUESS (medium) permutation table inside the padding

    int ix = x - 0.5f;  // src: GUESS (medium)
    int iy = y - 0.5f;  // src: GUESS (medium)

    float floorX = ix;  // src: GUESS (medium)
    float floorY = iy;  // src: GUESS (medium)

    float fractionX = x - floorX;  // src: GUESS (medium)
    float fractionY = y - floorY;  // src: GUESS (medium)

    uint32_t cellX = (uint8_t)ix;  // src: GUESS (medium)
    uint32_t nextCellX = cellX + 1;  // src: GUESS (medium)
    uint32_t cellY = (uint8_t)iy;  // src: GUESS (medium)
    uint32_t nextCellY = cellY + 1;  // src: GUESS (medium)

    float u = ((fractionX * 6.0f - 15.0f) * fractionX + 10.0f) * (fractionX * fractionX * fractionX);  // src: GUESS (medium) fade curve
    float v = ((fractionY * 6.0f - 15.0f) * fractionY + 10.0f) * (fractionY * fractionY * fractionY);  // src: GUESS (medium) fade curve

    if (doWrapX)
        nextCellX %= wrapX;
    if (doWrapY)
        nextCellY %= wrapY;

    int permutedX = p[cellX];  // src: GUESS (medium)
    int permutedNextX = p[nextCellX];  // src: GUESS (medium)

    float cornerDeltaX = fractionX - 1.0f;  // src: GUESS (medium)
    float cornerDeltaY = fractionY - 1.0f;  // src: GUESS (medium)

    float gradientBothCorner;  // src: GUESS (medium) gradient at corner (nextCellX, nextCellY)
    switch (p[permutedNextX + nextCellY] & 7) {
    case 0: gradientBothCorner = cornerDeltaY + cornerDeltaX; break;
    case 1: gradientBothCorner = cornerDeltaX - cornerDeltaY; break;
    case 2: gradientBothCorner = cornerDeltaY - cornerDeltaX; break;
    case 3: gradientBothCorner = -cornerDeltaX - cornerDeltaY; break;
    case 4: gradientBothCorner = cornerDeltaX; break;
    case 5: gradientBothCorner = -cornerDeltaX; break;
    case 6: gradientBothCorner = cornerDeltaY; break;
    default: gradientBothCorner = -cornerDeltaY; break;
    }

    float gradientNextYCorner;  // src: GUESS (medium) gradient at corner (cellX, nextCellY)
    switch (p[permutedX + nextCellY] & 7) {
    case 0: gradientNextYCorner = cornerDeltaY + fractionX; break;
    case 1: gradientNextYCorner = fractionX - cornerDeltaY; break;
    case 2: gradientNextYCorner = cornerDeltaY - fractionX; break;
    case 3: gradientNextYCorner = (floorX - x) - cornerDeltaY; break;
    case 4: gradientNextYCorner = fractionX; break;
    case 5: gradientNextYCorner = floorX - x; break;
    case 6: gradientNextYCorner = cornerDeltaY; break;
    default: gradientNextYCorner = -cornerDeltaY; break;
    }

    float gradientNextXCorner;  // src: GUESS (medium) gradient at corner (nextCellX, cellY)
    switch (p[permutedNextX + cellY] & 7) {
    case 0: gradientNextXCorner = cornerDeltaX + fractionY; break;
    case 1: gradientNextXCorner = cornerDeltaX - fractionY; break;
    case 2: gradientNextXCorner = fractionY - cornerDeltaX; break;
    case 3: gradientNextXCorner = -cornerDeltaX - fractionY; break;
    case 4: gradientNextXCorner = cornerDeltaX; break;
    case 5: gradientNextXCorner = -cornerDeltaX; break;
    case 6: gradientNextXCorner = fractionY; break;
    default: gradientNextXCorner = floorY - y; break;
    }

    float gradientBaseCorner;  // src: GUESS (medium) gradient at corner (cellX, cellY)
    switch (p[permutedX + cellY] & 7) {
    case 0: gradientBaseCorner = fractionX + fractionY; break;
    case 1: gradientBaseCorner = fractionX - fractionY; break;
    case 2: gradientBaseCorner = fractionY - fractionX; break;
    case 3: gradientBaseCorner = (floorX - x) - fractionY; break;
    case 4: gradientBaseCorner = fractionX; break;
    case 5: gradientBaseCorner = floorX - x; break;
    case 6: gradientBaseCorner = fractionY; break;
    default: gradientBaseCorner = floorY - y; break;
    }

    float lowerRow = (gradientNextXCorner - gradientBaseCorner) * u + gradientBaseCorner;  // src: GUESS (medium) lerp along x at cellY
    float upperRow = (gradientBothCorner - gradientNextYCorner) * u + gradientNextYCorner;  // src: GUESS (medium) lerp along x at nextCellY
    return (upperRow - lowerRow) * v + lowerRow;
}
