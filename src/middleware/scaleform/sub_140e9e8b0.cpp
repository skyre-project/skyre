// name: GFxGlyphSlotQueue::CleanUpFont  // src: GUESS (confidence: medium) (goes over the slots and moves those that hold glyphs of a font to the front, to be used first)
#include "gfx_glyph_slot_queue.h"

extern "C" void sub_140e9e8b0(GFxGlyphSlotQueue* self, const GFxFontResource* font) {
    gfx::CleanUpFont(self, font);
}
