// GFxTextLineBuffer__GlyphEntry -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxTextLineBuffer__GlyphEntry {
    uint16_t Index;                           // 00
    uint16_t Advance;                         // 02
    uint16_t LenAndFontSize;                  // 04
    uint16_t Flags;                           // 06
};

static_assert(sizeof(GFxTextLineBuffer__GlyphEntry) == 0x8, "GFxTextLineBuffer__GlyphEntry layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphEntry, Index) == 0x00, "GFxTextLineBuffer__GlyphEntry layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphEntry, Advance) == 0x02, "GFxTextLineBuffer__GlyphEntry layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphEntry, LenAndFontSize) == 0x04, "GFxTextLineBuffer__GlyphEntry layout");
static_assert(offsetof(GFxTextLineBuffer__GlyphEntry, Flags) == 0x06, "GFxTextLineBuffer__GlyphEntry layout");
