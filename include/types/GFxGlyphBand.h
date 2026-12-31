// GFxGlyphBand -- a row of slots across a texture of the glyph cache.
// Names, offsets and types: src: SCALEFORM_SDK (GFxGlyphCache.h)
#pragma once
#include "types/GFxGlyphDynaSlot.h"

struct GFxGlyphBand {
    uint16_t TextureId;                       // 00
    uint16_t y;                               // 02
    uint16_t h;                               // 04
    uint16_t RightSpace;                      // 06  width that no slot has yet
    GFxGlyphDynaSlot Slots;                   // 08  root of the list
};
static_assert(sizeof(GFxGlyphBand) == 0x50, "GFxGlyphBand layout");
