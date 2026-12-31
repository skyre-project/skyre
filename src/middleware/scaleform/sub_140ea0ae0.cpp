// name: GFxGlyphSlotQueue::mergeSlotWithNeighbor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.663, 1 matched callees agree; declared GFxGlyphDynaSlot * GFxGlyphSlotQueue::mergeSlotWithNeighbor(GFxGlyphDynaSlot *))
#include "gfx_glyph_slot_queue.h"

// Joins a slot with the one to its right, or else to its left; its glyphs are lost. Returns the neighbour, or null if the slot is alone.
extern "C" GFxGlyphDynaSlot* sub_140ea0ae0(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* slot) {
    GFxGlyphBand* band = slot->pBand;
    GFxGlyphDynaSlot* neighbor = slot->pNextInBand;
    bool isOnRight = true;
    if (neighbor == &band->Slots) {
        neighbor = slot->pPrevInBand;
        isOnRight = false;
        if (neighbor == &band->Slots)
            return nullptr;
    }
    GFxGlyphNode* neighborRoot = neighbor->pRoot;
    GFxGlyphNode* root = slot->pRoot;
    GFxGlyphSlotQueue_releaseSlot(self, slot);
    const unsigned x = slot->x;
    const unsigned w = slot->w;
    gfx::RemoveSlot(self, slot);

    bool isFreeBeside = false;  // the neighbour's rectangle is free, as high as the band, and touches the slot
    if (neighborRoot->Param.pFont == nullptr && neighborRoot->pNex2 == nullptr && neighborRoot->Rect.h == band->h) {
        isFreeBeside = isOnRight ? x + w == neighborRoot->Rect.x : neighborRoot->Rect.x + neighborRoot->Rect.w == x;
    }
    if (isFreeBeside) {
        self->Glyphs.Free(root);
        if (isOnRight)
            neighborRoot->Rect.x = x;
        neighborRoot->Rect.w += w;
    } else {
        root->pNext = neighborRoot;
        root->pNex2 = nullptr;
        root->pSlot = neighbor;
        root->Rect = GFxGlyphRect{(uint16_t)x, band->y, (uint16_t)w, band->h};
        neighbor->pRoot = root;
    }
    if (isOnRight)
        neighbor->x = x;
    neighbor->w += w;
    if (neighbor->TextureId & GFxGlyphDynaSlot::kFull) {
        neighbor->Failures = 0;
        neighbor->TextureId &= ~GFxGlyphDynaSlot::kFull;
        gfx::AddActiveSlot(self, neighbor);
    }
    return neighbor;
}
