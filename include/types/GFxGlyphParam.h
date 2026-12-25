// GFxGlyphParam -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontResource;

struct GFxGlyphParam {
    GFxFontResource* pFont;                   // 00
    uint16_t GlyphIndex;                      // 08
    uint8_t FontSize;                         // 0A
    uint8_t Flags;                            // 0B
    uint8_t BlurX;                            // 0C
    uint8_t BlurY;                            // 0D
    uint8_t BlurStrength;                     // 0E
    uint8_t FlagsEx;                          // 0F
};

static_assert(sizeof(GFxGlyphParam) == 0x10, "GFxGlyphParam layout");
static_assert(offsetof(GFxGlyphParam, pFont) == 0x00, "GFxGlyphParam layout");
static_assert(offsetof(GFxGlyphParam, GlyphIndex) == 0x08, "GFxGlyphParam layout");
static_assert(offsetof(GFxGlyphParam, FontSize) == 0x0A, "GFxGlyphParam layout");
static_assert(offsetof(GFxGlyphParam, Flags) == 0x0B, "GFxGlyphParam layout");
static_assert(offsetof(GFxGlyphParam, BlurX) == 0x0C, "GFxGlyphParam layout");
static_assert(offsetof(GFxGlyphParam, BlurY) == 0x0D, "GFxGlyphParam layout");
static_assert(offsetof(GFxGlyphParam, BlurStrength) == 0x0E, "GFxGlyphParam layout");
static_assert(offsetof(GFxGlyphParam, FlagsEx) == 0x0F, "GFxGlyphParam layout");
