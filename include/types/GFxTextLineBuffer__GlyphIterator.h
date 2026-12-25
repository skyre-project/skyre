// GFxTextLineBuffer__GlyphIterator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontHandle;
struct GFxTextImageDesc;
struct GFxTextLineBuffer__GFxFormatDataEntry;
struct GFxTextLineBuffer__GlyphEntry;

struct GFxTextLineBuffer__GlyphIterator {
    GFxTextLineBuffer__GlyphEntry* pGlyphs;   // 00
    GFxTextLineBuffer__GlyphEntry* pEndGlyphs; // 08
    GFxTextLineBuffer__GFxFormatDataEntry* pNextFormatData; // 10
    unsigned char HighlighterIter[0x58];               // 18
    uint32_t Color;                           // 70
    uint32_t OrigColor;                       // 74
    uint32_t UnderlineColor;                  // 78
    unsigned char _pad_7C[0x4];
    GFxFontHandle* pFontHandle;               // 80
    GFxTextImageDesc* pImage;                 // 88
    uint32_t UnderlineStyle;                  // 90
    uint32_t Delta;                           // 94
};

static_assert(sizeof(GFxTextLineBuffer__GlyphIterator) == 0x98, "GFxTextLineBuffer__GlyphIterator layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphIterator, pGlyphs) == 0x00, "GFxTextLineBuffer__GlyphIterator layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphIterator, pEndGlyphs) == 0x08, "GFxTextLineBuffer__GlyphIterator layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphIterator, pNextFormatData) == 0x10, "GFxTextLineBuffer__GlyphIterator layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphIterator, HighlighterIter) == 0x18, "GFxTextLineBuffer__GlyphIterator layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphIterator, Color) == 0x70, "GFxTextLineBuffer__GlyphIterator layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphIterator, OrigColor) == 0x74, "GFxTextLineBuffer__GlyphIterator layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphIterator, UnderlineColor) == 0x78, "GFxTextLineBuffer__GlyphIterator layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphIterator, pFontHandle) == 0x80, "GFxTextLineBuffer__GlyphIterator layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphIterator, pImage) == 0x88, "GFxTextLineBuffer__GlyphIterator layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphIterator, UnderlineStyle) == 0x90, "GFxTextLineBuffer__GlyphIterator layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphIterator, Delta) == 0x94, "GFxTextLineBuffer__GlyphIterator layout");
