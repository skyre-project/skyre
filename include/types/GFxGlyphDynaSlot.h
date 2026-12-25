// GFxGlyphDynaSlot -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 4 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxGlyphBand;
struct GFxGlyphNode;

struct GFxGlyphDynaSlot {
    void* pPrev;                              // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    void* pNext;                              // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    GFxGlyphNode* pRoot;                      // 10  // src: SCALEFORM_SDK (type)
    GFxGlyphDynaSlot* pPrevInBand;            // 18  // src: SCALEFORM_SDK (type)
    GFxGlyphDynaSlot* pNextInBand;            // 20  // src: SCALEFORM_SDK (type)
    GFxGlyphDynaSlot* pPrevActive;            // 28  // src: SCALEFORM_SDK (type)
    GFxGlyphDynaSlot* pNextActive;            // 30  // src: SCALEFORM_SDK (type)
    GFxGlyphBand* pBand;                      // 38  // src: SCALEFORM_SDK (type)
    uint16_t TextureId;                       // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    uint16_t x;                               // 42  // src: SCALEFORM_SDK +0x42 (old: unk42)
    uint16_t w;                               // 44  // src: SCALEFORM_SDK +0x44 (old: unk44)
    uint16_t Failures;                        // 46  // src: SCALEFORM_SDK +0x46 (old: unk46)
};

static_assert(sizeof(GFxGlyphDynaSlot) == 0x48, "GFxGlyphDynaSlot layout");
static_assert(offsetof(GFxGlyphDynaSlot, pPrev) == 0x00, "GFxGlyphDynaSlot layout");
static_assert(offsetof(GFxGlyphDynaSlot, pNext) == 0x08, "GFxGlyphDynaSlot layout");
static_assert(offsetof(GFxGlyphDynaSlot, pRoot) == 0x10, "GFxGlyphDynaSlot layout");
static_assert(offsetof(GFxGlyphDynaSlot, pPrevInBand) == 0x18, "GFxGlyphDynaSlot layout");
static_assert(offsetof(GFxGlyphDynaSlot, pNextInBand) == 0x20, "GFxGlyphDynaSlot layout");
static_assert(offsetof(GFxGlyphDynaSlot, pPrevActive) == 0x28, "GFxGlyphDynaSlot layout");
static_assert(offsetof(GFxGlyphDynaSlot, pNextActive) == 0x30, "GFxGlyphDynaSlot layout");
static_assert(offsetof(GFxGlyphDynaSlot, pBand) == 0x38, "GFxGlyphDynaSlot layout");
static_assert(offsetof(GFxGlyphDynaSlot, TextureId) == 0x40, "GFxGlyphDynaSlot layout");
static_assert(offsetof(GFxGlyphDynaSlot, x) == 0x42, "GFxGlyphDynaSlot layout");
static_assert(offsetof(GFxGlyphDynaSlot, w) == 0x44, "GFxGlyphDynaSlot layout");
static_assert(offsetof(GFxGlyphDynaSlot, Failures) == 0x46, "GFxGlyphDynaSlot layout");
