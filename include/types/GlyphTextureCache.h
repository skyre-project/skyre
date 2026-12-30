// name: GlyphTextureCache  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e2cae0
// GlyphTextureCache -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140e2cfb0;

struct GlyphTextureCache {
    unsigned char _pad_0[0x10];
    void* packParams;                         // 10  // src: GUESS (confidence: medium) (settings such as maximum glyph count and packing per font)
    uint32_t nominalGlyphSize;                // 18  std::uint32_t  // src: GUESS (confidence: medium) (divided by 1024 to scale glyph shapes into the rasterizer)
    int32_t glyphPadding;                     // 1C  std::int32_t  // src: GUESS (confidence: medium) (added to each glyph's x and y position in the page image)
    uint32_t maxTextureWidth;                 // 20  std::uint32_t  // src: GUESS (confidence: medium) (starting width that is halved to fit the packed glyphs)
    uint32_t maxTextureHeight;                // 24  std::uint32_t  // src: GUESS (confidence: medium) (starting height that is reduced to fit the packed glyphs)
    void* textureIdCounter;                   // 28  // src: GUESS (confidence: medium) (pointer read for the new texture id and then incremented)
    void* imageCreator;                       // 30  // src: GUESS (confidence: medium) (taken as the creator object for the image info of the new texture)
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    void* heap;                               // 48  // src: GUESS (confidence: medium) (its allocation slot is called to create the page image)
    unsigned char _pad_50[0xB8];
    uint8_t rasterizer[132];                  // 108  std::uint8_t [0x84]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (passed as the GRasterizer to AddShape, SortCells and SweepScanline)
    int32_t unk18C;                           // 18C  std::int32_t
    unsigned char _pad_190[0x4];
    int32_t rasterizerMaxY;                   // 194  std::int32_t  // src: GUESS (confidence: medium) (minus the value at 18C gives the number of scanlines to sweep)
    unsigned char _pad_198[0x10];
    uint8_t glyphShape[112];                  // 1A8  std::uint8_t [0x70]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (filled from the font glyph, then added to the rasterizer)
    Struct_140e2cfb0* glyphTable;             // 218  // src: GUESS (confidence: medium) (hash table of glyph shapes, freed before packing)
    uint8_t unk220;                           // 220  std::uint8_t
    unsigned char _pad_221[0x7];
};

static_assert(sizeof(GlyphTextureCache) == 0x228, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, packParams) == 0x10, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, nominalGlyphSize) == 0x18, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, glyphPadding) == 0x1C, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, maxTextureWidth) == 0x20, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, maxTextureHeight) == 0x24, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, textureIdCounter) == 0x28, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, imageCreator) == 0x30, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk38) == 0x38, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk40) == 0x40, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, heap) == 0x48, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, rasterizer) == 0x108, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk18C) == 0x18C, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, rasterizerMaxY) == 0x194, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, glyphShape) == 0x1A8, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, glyphTable) == 0x218, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk220) == 0x220, "GlyphTextureCache layout");
