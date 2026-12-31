// name: GFxGlyphSlotQueue::allocateNewSlot  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.837; declared GFxGlyphNode * GFxGlyphSlotQueue::allocateNewSlot(unsigned int,unsigned int))
#include "gfx_glyph_slot_queue.h"

extern "C" GFxGlyphNode* GFxGlyphSlotQueue_packGlyph_a0f60(GFxGlyphSlotQueue* self, unsigned w, unsigned h, GFxGlyphDynaSlot* slot);  // 140ea0f60

// Makes a slot for the glyph where no slot was yet: at the right end of the last band, or in a new band.
extern "C" GFxGlyphNode* sub_140e9fc80(GFxGlyphSlotQueue* self, unsigned w, unsigned h) {
    unsigned slotWidth = w;
    if (self->NumUsedBands == 0 || self->Bands.items[self->NumUsedBands - 1].RightSpace < w) {
        if (self->NumUsedBands < self->Bands.size) {
            const unsigned bandInTexture = self->NumUsedBands % self->NumBandsInTexture;
            GFxGlyphBand& newBand = self->Bands.items[self->NumUsedBands];
            newBand.TextureId = self->FirstTexture + self->NumUsedBands / self->NumBandsInTexture;
            newBand.y = bandInTexture * self->MaxSlotHeight;
            // the last band of a texture gets what is left of its height
            newBand.h = bandInTexture + 1 == self->NumBandsInTexture ? self->TextureHeight - newBand.y : self->MaxSlotHeight;
            newBand.RightSpace = self->TextureWidth;
            GFxGlyphBandLinks::MakeEmpty(&newBand.Slots);
            ++self->NumUsedBands;
        }
    }

    GFxGlyphBand& band = self->Bands.items[self->NumUsedBands - 1];
    if (w <= band.RightSpace) {
        if (band.RightSpace - w < w)
            slotWidth = band.RightSpace;
        GFxGlyphDynaSlot* slot = GFxGlyphSlotQueue_initNewSlot(self, &band, self->TextureWidth - band.RightSpace, slotWidth);
        band.RightSpace -= slot->w;
        GFxGlyphSlotLinks::InsertAtBack(self->SlotQueue.Root(), slot);
        ++self->SlotQueueSize;
        GFxGlyphBandLinks::InsertAtBack(&band.Slots, slot);
        gfx::AddActiveSlot(self, slot);
        return GFxGlyphSlotQueue_packGlyph_a0f60(self, w, h, slot);
    }
    return nullptr;
}
