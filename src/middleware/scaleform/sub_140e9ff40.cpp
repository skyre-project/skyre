// name: GFxGlyphSlotQueue::extrudeOldSlot  // src: GUESS (confidence: medium) (takes the oldest unlocked slots back, joined when they are neighbours, until a glyph of the size fits)
#include "gfx_glyph_slot_queue.h"

extern "C" GFxGlyphDynaSlot* GFxGlyphSlotQueue_mergeSlotWithNeighbor(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* slot);  // 140ea0ae0
extern "C" GFxGlyphNode* GFxGlyphSlotQueue_packGlyph_a0f60(GFxGlyphSlotQueue* self, unsigned w, unsigned h, GFxGlyphDynaSlot* slot);  // 140ea0f60

// Is the slot in the half of the queue that will be used first?
static __forceinline bool IsInFirstHalf(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* slot) {
    GFxGlyphDynaSlot* previous = slot;
    GFxGlyphDynaSlot* next = slot;
    while (previous != self->SlotQueue.Root()) {
        if (next == self->SlotQueue.Root())
            return false;
        previous = previous->pPrev;
        next = next->pNext;
    }
    return true;
}

// Makes room for a glyph where other glyphs are that were not used for long.
extern "C" GFxGlyphNode* sub_140e9ff40(GFxGlyphSlotQueue* self, unsigned w, unsigned h) {
    // One slot that is wide enough, or two neighbours, in the first half of the queue.
    const unsigned halfOfQueue = self->SlotQueueSize >> 1;
    GFxGlyphDynaSlot* slot = self->SlotQueue.pNext;
    for (unsigned count = 0; count <= halfOfQueue; ++count) {
        if (slot == self->SlotQueue.Root())
            break;
        if (!(slot->TextureId & GFxGlyphDynaSlot::kPinned)) {
            if (slot->w >= w) {
                GFxGlyphSlotQueue_releaseSlot(self, slot);
                return GFxGlyphSlotQueue_packGlyph_a0f60(self, w, h, slot);
            }
            GFxGlyphDynaSlot* merged = GFxGlyphSlotQueue_mergeSlotWithNeighbor(self, slot);
            if (merged) {
                if (merged->pRoot->Rect.w >= w)
                    return GFxGlyphSlotQueue_packGlyph_a0f60(self, w, h, merged);
                break;
            }
        }
        slot = slot->pNext;
    }

    // As many neighbours as it takes.
    for (GFxGlyphDynaSlot* first = self->SlotQueue.pNext; first != self->SlotQueue.Root(); first = first->pNext) {
        if (first->TextureId & GFxGlyphDynaSlot::kPinned)
            continue;
        GFxGlyphBand* band = first->pBand;
        unsigned width = 0;
        for (GFxGlyphDynaSlot* last = first; last != &band->Slots; last = last->pNextInBand) {
            if (last->TextureId & GFxGlyphDynaSlot::kPinned)
                break;
            if (last != first && !IsInFirstHalf(self, last))
                break;
            if (last->w >= w) {
                GFxGlyphSlotQueue_releaseSlot(self, last);
                return GFxGlyphSlotQueue_packGlyph_a0f60(self, w, h, last);
            }
            width += last->w;
            if (band->RightSpace != 0 && last == band->Slots.pPrevInBand && width + band->RightSpace >= w) {
                width += band->RightSpace;
                band->RightSpace = 0;
            }
            if (width >= w) {
                gfx::MergeSlots(self, first, last, width);
                return GFxGlyphSlotQueue_packGlyph_a0f60(self, w, h, first);
            }
        }
    }
    return nullptr;
}
