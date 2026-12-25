// GFxFontCacheManagerImpl__VectorGlyphShape -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontResource;
struct GFxShapeNoStyles;

struct GFxFontCacheManagerImpl__VectorGlyphShape {
    unsigned char _pad_0[0x10];
    GFxFontResource* pFont;                   // 10
    uint16_t GlyphIndex;                      // 18
    uint8_t HintedGlyphSize;                  // 1A
    uint8_t Flags;                            // 1B
    uint8_t Outline;                          // 1C
    unsigned char _pad_1D[0x3];
    GFxShapeNoStyles* pShape;                 // 20
};

static_assert(sizeof(GFxFontCacheManagerImpl__VectorGlyphShape) == 0x28, "GFxFontCacheManagerImpl__VectorGlyphShape layout");
static_assert(offsetof(GFxFontCacheManagerImpl__VectorGlyphShape, pFont) == 0x10, "GFxFontCacheManagerImpl__VectorGlyphShape layout");
static_assert(offsetof(GFxFontCacheManagerImpl__VectorGlyphShape, GlyphIndex) == 0x18, "GFxFontCacheManagerImpl__VectorGlyphShape layout");
static_assert(offsetof(GFxFontCacheManagerImpl__VectorGlyphShape, HintedGlyphSize) == 0x1A, "GFxFontCacheManagerImpl__VectorGlyphShape layout");
static_assert(offsetof(GFxFontCacheManagerImpl__VectorGlyphShape, Flags) == 0x1B, "GFxFontCacheManagerImpl__VectorGlyphShape layout");
static_assert(offsetof(GFxFontCacheManagerImpl__VectorGlyphShape, Outline) == 0x1C, "GFxFontCacheManagerImpl__VectorGlyphShape layout");
static_assert(offsetof(GFxFontCacheManagerImpl__VectorGlyphShape, pShape) == 0x20, "GFxFontCacheManagerImpl__VectorGlyphShape layout");
