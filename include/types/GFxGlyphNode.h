// GFxGlyphNode -- one glyph in the textures of the glyph cache, or a free rectangle there: the rectangles of a slot are a tree.
// Names, offsets and types: src: SCALEFORM_SDK (GFxGlyphCache.h)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/GFxGlyphParam.h"

struct GFxGlyphDynaSlot;

struct GFxGlyphRect {  // a rectangle in texels
    uint16_t x, y, w, h;
};
struct GFxGlyphPoint {
    int16_t x, y;

    __forceinline GFxGlyphPoint& operator=(const GFxGlyphPoint& other) {
        Set(other.x, other.y);
        return *this;
    }
    __forceinline void Set(int16_t newX, int16_t newY) {
        x = newX;
        y = newY;
    }
};
struct GFxGlyphNode {
    GFxGlyphParam Param;                      // 00  no font: the rectangle is free
    GFxGlyphDynaSlot* pSlot;                  // 10
    GFxGlyphNode* pNext;                      // 18  the larger of the two rectangles that the glyph left free
    GFxGlyphNode* pNex2;                      // 20  the other one
    GFxGlyphRect Rect;                        // 28
    GFxGlyphPoint Origin;                     // 30
};
static_assert(sizeof(GFxGlyphNode) == 0x38, "GFxGlyphNode layout");
static_assert(offsetof(GFxGlyphNode, Rect) == 0x28 && offsetof(GFxGlyphNode, Origin) == 0x30, "GFxGlyphNode layout");
