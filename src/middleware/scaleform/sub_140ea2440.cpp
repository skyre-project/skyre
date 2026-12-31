// name: GFxGlyphSlotQueue::releaseSlot  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.960, 2 matched callees agree; declared void GFxGlyphSlotQueue::releaseSlot(GFxGlyphDynaSlot *))
#include "gfx_glyph_slot_queue.h"

extern "C" void GFxGlyphSlotQueue_releaseGlyphTree(GFxGlyphSlotQueue* self, GFxGlyphNode* glyph);  // 140ea2360
extern "C" void GFxGlyphRasterCache_GlyphTable_Remove(void** table, const GFxGlyphParam* glyph);  // 140e9d2b0

// Drops all glyphs of a slot: it is one free rectangle again.
extern "C" void sub_140ea2440(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* slot) {
    GFxGlyphSlotQueue_releaseGlyphTree(self, slot->pRoot->pNext);
    GFxGlyphSlotQueue_releaseGlyphTree(self, slot->pRoot->pNex2);
    if (slot->pRoot->Param.pFont)
        GFxGlyphRasterCache_GlyphTable_Remove(&self->GlyphHTable, &slot->pRoot->Param);
    // the last slot of a band also gets the width that no slot has
    if (slot->pBand->RightSpace != 0 && slot == slot->pBand->Slots.pPrevInBand) {
        slot->w += slot->pBand->RightSpace;
        slot->pBand->RightSpace = 0;
    }
    slot->pRoot->Param.pFont = nullptr;
    slot->pRoot->Rect = GFxGlyphRect{slot->x, slot->pBand->y, slot->w, slot->pBand->h};
    slot->pRoot->pNext = nullptr;
    slot->pRoot->pNex2 = nullptr;
    slot->Failures = 0;
    if (slot->TextureId & GFxGlyphDynaSlot::kFull) {
        slot->TextureId &= ~GFxGlyphDynaSlot::kFull;
        gfx::AddActiveSlot(self, slot);
    }
}
