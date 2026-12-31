// name: GFxGlyphSlotQueue::initNewSlot  // src: GUESS (confidence: medium) (takes a slot and a node from the pools, links them into the lists and sets their rectangle)
#include "gfx_list_alloc.h"
#include "types/GFxGlyphSlotQueue.h"

// Makes a slot of a band, with one free rectangle in it. It is in no list yet.
extern "C" GFxGlyphDynaSlot* sub_140ea0510(GFxGlyphSlotQueue* self, GFxGlyphBand* band, unsigned x, unsigned w) {
    constexpr unsigned kStatId = 0xC3;
    GFxGlyphDynaSlot* slot = gfx::AllocateItem<kStatId>(&self->Slots);
    GFxGlyphNode* root = gfx::AllocateItem<kStatId>(&self->Glyphs);
    slot->pRoot = root;
    slot->pBand = band;
    slot->TextureId = band->TextureId;
    slot->x = x;
    slot->w = w;
    slot->Failures = 0;
    root->Param.Clear();
    root->pSlot = slot;
    root->pNext = nullptr;
    root->pNex2 = nullptr;
    root->Rect = GFxGlyphRect{slot->x, band->y, slot->w, band->h};
    root->Origin.x = 0;
    root->Origin.y = 0;
    return slot;
}
