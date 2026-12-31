// GFxGlyphDynaSlot -- a part of a band of the glyph textures that holds one glyph or a few small ones.
// Names, offsets and types: src: SCALEFORM_SDK (GFxGlyphCache.h)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "gfx_containers.h"

struct GFxGlyphBand;
struct GFxGlyphNode;

struct GFxGlyphDynaSlot {
    GFxGlyphDynaSlot* pPrev;                  // 00  in the queue of all slots
    GFxGlyphDynaSlot* pNext;                  // 08
    GFxGlyphNode* pRoot;                      // 10
    GFxGlyphDynaSlot* pPrevInBand;            // 18
    GFxGlyphDynaSlot* pNextInBand;            // 20
    GFxGlyphDynaSlot* pPrevActive;            // 28  in the list of slots that may still have room
    GFxGlyphDynaSlot* pNextActive;            // 30
    GFxGlyphBand* pBand;                      // 38
    uint16_t TextureId;                       // 40  with the two marks below
    uint16_t x;                               // 42
    uint16_t w;                               // 44
    uint16_t Failures;                        // 46  how often no room was found here lately

    enum : unsigned {
        kFull = 0x4000,    // src: GUESS (confidence: medium) (set when the slot leaves the active list)
        kPinned = 0x8000,  // src: GUESS (confidence: medium) (such a slot is not taken back)
        kTextureMask = ~(kFull | kPinned),
    };
};
static_assert(sizeof(GFxGlyphDynaSlot) == 0x48, "GFxGlyphDynaSlot layout");
static_assert(offsetof(GFxGlyphDynaSlot, pBand) == 0x38 && offsetof(GFxGlyphDynaSlot, Failures) == 0x46, "GFxGlyphDynaSlot layout");

using GFxGlyphSlotLinks = gfx::Links<GFxGlyphDynaSlot, &GFxGlyphDynaSlot::pPrev, &GFxGlyphDynaSlot::pNext>;
using GFxGlyphBandLinks = gfx::Links<GFxGlyphDynaSlot, &GFxGlyphDynaSlot::pPrevInBand, &GFxGlyphDynaSlot::pNextInBand>;
using GFxGlyphActiveLinks = gfx::Links<GFxGlyphDynaSlot, &GFxGlyphDynaSlot::pPrevActive, &GFxGlyphDynaSlot::pNextActive>;
