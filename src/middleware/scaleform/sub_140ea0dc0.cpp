// name: GFxGlyphSlotQueue::packGlyph  // src: GUESS (confidence: medium) (goes down the tree of free rectangles, cuts one to the wanted size and returns its node)
#include "types/GFxGlyphSlotQueue.h"

extern "C" GFxGlyphNode* GListAllocBase_Alloc(gfx::ListAllocator<GFxGlyphNode>* self, const GFxGlyphNode* source);  // 140e9e350

// Finds a free rectangle for a glyph below this node and cuts what is left of it into two free rectangles.
extern "C" GFxGlyphNode* sub_140ea0dc0(GFxGlyphSlotQueue* self, unsigned w, unsigned h, GFxGlyphNode* glyph) {
    if (glyph->Param.pFont) {
        GFxGlyphNode* found = nullptr;
        if (glyph->pNext)
            found = sub_140ea0dc0(self, w, h, glyph->pNext);
        if (found)
            return found;
        if (glyph->pNex2)
            found = sub_140ea0dc0(self, w, h, glyph->pNex2);
        return found;
    }

    if (w > glyph->Rect.w || h > glyph->Rect.h)
        return nullptr;
    const unsigned restWidth = glyph->Rect.w - w;
    const unsigned restHeight = glyph->Rect.h - h;
    if (restWidth >= self->MinSlotSpace || restHeight >= self->MinSlotSpace) {
        glyph->pNext = GListAllocBase_Alloc(&self->Glyphs, glyph);
        if (restWidth > restHeight) {
            glyph->pNext->Rect.x = glyph->Rect.x + w;
            glyph->pNext->Rect.w = restWidth;
            if (restHeight >= self->MinSlotSpace) {
                glyph->pNex2 = GListAllocBase_Alloc(&self->Glyphs, glyph);
                glyph->pNex2->pNext = nullptr;
                glyph->pNex2->Rect.y = glyph->Rect.y + h;
                glyph->pNex2->Rect.h = restHeight;
                glyph->pNex2->Rect.w = w;
            }
        } else {
            glyph->pNext->Rect.y = glyph->Rect.y + h;
            glyph->pNext->Rect.h = restHeight;
            if (restWidth >= self->MinSlotSpace) {
                glyph->pNex2 = GListAllocBase_Alloc(&self->Glyphs, glyph);
                glyph->pNex2->pNext = nullptr;
                glyph->pNex2->Rect.x = glyph->Rect.x + w;
                glyph->pNex2->Rect.w = restWidth;
                glyph->pNex2->Rect.h = h;
            }
        }
    }
    glyph->Rect.w = w;
    glyph->Rect.h = h;
    return glyph;
}
