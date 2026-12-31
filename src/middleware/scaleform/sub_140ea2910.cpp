// name: GFxGlyphSlotQueue::splitSlot  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.738; declared void GFxGlyphSlotQueue::splitSlot(GFxGlyphDynaSlot *,unsigned int))
#include "gfx_glyph_slot_queue.h"

extern "C" void sub_140ea2910(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* slot, unsigned w) {
    gfx::SplitSlot(self, slot, w);
}
