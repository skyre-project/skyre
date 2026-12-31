// name: GFxGlyphSlotQueue::packGlyph  // src: GUESS (confidence: high) (splits the slot or its glyph when far too wide, then calls the recursive packGlyph, counts failures)
#include "gfx_glyph_slot_queue.h"

extern "C" GFxGlyphNode* sub_140ea0f60(GFxGlyphSlotQueue* self, unsigned w, unsigned h, GFxGlyphDynaSlot* slot) {
    return gfx::PackGlyph(self, w, h, slot);
}
