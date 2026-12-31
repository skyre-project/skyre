// name: GFxGlyphSlotQueue::findSpaceInSlots  // src: GUESS (confidence: medium) (goes over the slots for one with room for a rectangle and packs the glyph there)
#include "gfx_glyph_slot_queue.h"

// Finds room for a glyph in the slots that are not full yet.
extern "C" GFxGlyphNode* sub_140ea02a0(GFxGlyphSlotQueue* self, unsigned w, unsigned h) {
    GFxGlyphDynaSlot* slot = self->ActiveSlots.Root.pNextActive;
    while (slot != &self->ActiveSlots.Root) {
        GFxGlyphDynaSlot* next = slot->pNextActive;
        if (GFxGlyphNode* glyph = gfx::PackGlyph(self, w, h, slot))
            return glyph;
        slot = next;
    }
    return nullptr;
}
