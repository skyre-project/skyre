// GFxGlyphBand -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxGlyphBand {
    uint16_t TextureId;                       // 00
    uint16_t y;                               // 02
    uint16_t h;                               // 04
    uint16_t RightSpace;                      // 06
    unsigned char Slots[0x48];                         // 08
};

static_assert(sizeof(GFxGlyphBand) == 0x50, "GFxGlyphBand layout");
static_assert(offsetof(GFxGlyphBand, TextureId) == 0x00, "GFxGlyphBand layout");
static_assert(offsetof(GFxGlyphBand, y) == 0x02, "GFxGlyphBand layout");
static_assert(offsetof(GFxGlyphBand, h) == 0x04, "GFxGlyphBand layout");
static_assert(offsetof(GFxGlyphBand, RightSpace) == 0x06, "GFxGlyphBand layout");
static_assert(offsetof(GFxGlyphBand, Slots) == 0x08, "GFxGlyphBand layout");
