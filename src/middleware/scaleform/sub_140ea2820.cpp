// name: GFxGlyphSlotQueue::splitGlyph  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.675; declared void GFxGlyphSlotQueue::splitGlyph(GFxGlyphDynaSlot *,bool,unsigned int))
#include "gfx_glyph_slot_queue.h"

extern "C" void sub_140ea2820(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* slot, bool left, unsigned w) {
    gfx::SplitGlyph(self, slot, left, w);
}
