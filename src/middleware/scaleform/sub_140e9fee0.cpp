// name: GFxGlyphSlotQueue::computeGlyphArea  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.658; declared void GFxGlyphSlotQueue::computeGlyphArea(GFxGlyphNode const *,unsigned int *)const)
#include "types/GFxGlyphSlotQueue.h"

// Adds the area of a glyph and of all glyphs below it.
extern "C" void sub_140e9fee0(GFxGlyphSlotQueue* self, const GFxGlyphNode* glyph, unsigned* used) {
    if (glyph) {
        if (glyph->Param.pFont)
            *used += (unsigned)glyph->Rect.w * (unsigned)glyph->Rect.h;
        sub_140e9fee0(self, glyph->pNext, used);
        sub_140e9fee0(self, glyph->pNex2, used);
    }
}
