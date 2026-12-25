// GFxGlyphNode -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxGlyphDynaSlot;

struct GFxGlyphNode {
    void* Param_pFont;                        // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    unsigned char _pad_8[0x8];
    GFxGlyphDynaSlot* pSlot;                  // 10  // src: SCALEFORM_SDK (type)
    GFxGlyphNode* pNext;                      // 18  // src: SCALEFORM_SDK (type)
    GFxGlyphNode* pNex2;                      // 20  // src: SCALEFORM_SDK (type)
    uint16_t Rect;                            // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint16_t Rect_y;                          // 2A  // src: SCALEFORM_SDK +0x2A (old: unk2A)
    uint16_t Rect_w;                          // 2C  // src: SCALEFORM_SDK +0x2C (old: unk2C)
    uint16_t Rect_h;                          // 2E  // src: SCALEFORM_SDK +0x2E (old: unk2E)
    int16_t Origin;                           // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    int16_t unk32;                            // 32
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(GFxGlyphNode) == 0x38, "GFxGlyphNode layout");
static_assert(offsetof(GFxGlyphNode, Param_pFont) == 0x00, "GFxGlyphNode layout");
static_assert(offsetof(GFxGlyphNode, pSlot) == 0x10, "GFxGlyphNode layout");
static_assert(offsetof(GFxGlyphNode, pNext) == 0x18, "GFxGlyphNode layout");
static_assert(offsetof(GFxGlyphNode, pNex2) == 0x20, "GFxGlyphNode layout");
static_assert(offsetof(GFxGlyphNode, Rect) == 0x28, "GFxGlyphNode layout");
static_assert(offsetof(GFxGlyphNode, Rect_y) == 0x2A, "GFxGlyphNode layout");
static_assert(offsetof(GFxGlyphNode, Rect_w) == 0x2C, "GFxGlyphNode layout");
static_assert(offsetof(GFxGlyphNode, Rect_h) == 0x2E, "GFxGlyphNode layout");
static_assert(offsetof(GFxGlyphNode, Origin) == 0x30, "GFxGlyphNode layout");
static_assert(offsetof(GFxGlyphNode, unk32) == 0x32, "GFxGlyphNode layout");
