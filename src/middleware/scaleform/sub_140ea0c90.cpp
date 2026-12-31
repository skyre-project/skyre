// name: GFxGlyphSlotQueue::mergeSlots  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.796, 1 matched callees agree; declared void GFxGlyphSlotQueue::mergeSlots(GFxGlyphDynaSlot *,GFxGlyphDynaSlot *,unsigned int))
#include "gfx_glyph_slot_queue.h"

extern "C" void sub_140ea0c90(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* from, GFxGlyphDynaSlot* to, unsigned w) {
    gfx::MergeSlots(self, from, to, w);
}
