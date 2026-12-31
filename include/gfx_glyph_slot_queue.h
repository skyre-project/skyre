// gfx_glyph_slot_queue.h -- what several functions of GFxGlyphSlotQueue do with its slots (types/GFxGlyphSlotQueue.h).
// Names: src: SCALEFORM_SDK (GFxGlyphCache.h)
#pragma once
#include "types/GFxGlyphSlotQueue.h"

extern "C" GFxGlyphDynaSlot* GFxGlyphSlotQueue_initNewSlot(GFxGlyphSlotQueue* self, GFxGlyphBand* band, unsigned x, unsigned w);  // 140ea0510
extern "C" GFxGlyphNode* GFxGlyphSlotQueue_packGlyph(GFxGlyphSlotQueue* self, unsigned w, unsigned h, GFxGlyphNode* glyph);  // 140ea0dc0
extern "C" void GFxGlyphSlotQueue_releaseSlot(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* slot);  // 140ea2440
extern "C" GFxGlyphNode* GFxGlyphSlotQueue_findSpaceInSlots(GFxGlyphSlotQueue* self, unsigned w, unsigned h);  // 140ea02a0
extern "C" GFxGlyphNode* GFxGlyphSlotQueue_allocateNewSlot(GFxGlyphSlotQueue* self, unsigned w, unsigned h);  // 140e9fc80
extern "C" GFxGlyphNode* GFxGlyphSlotQueue_extrudeOldSlot(GFxGlyphSlotQueue* self, unsigned w, unsigned h);  // 140e9ff40
extern "C" void* GFxGlyphRasterCache_GlyphTable_Get(void* const* table, const GFxGlyphParam* glyph);  // 140e9efb0
extern "C" GFxGlyphNode* GFxGlyphSlotQueue_findFontInSlot(GFxGlyphNode* node, const GFxFontResource* font);  // 140ea0250

struct GFxGlyphTableEntry {  // GHashNode<GFxGlyphParam, GFxGlyphNode*>::NodeRef
    const GFxGlyphParam* key;    // 00
    GFxGlyphNode* const* value;  // 08
};
extern "C" void GHashSetBase_GHashNode_GFxGlyphParam_GFxGlyphNode_add(void** table, void* heapOwner, const GFxGlyphTableEntry* entry, size_t hash);  // 140e9d440

namespace gfx {

constexpr unsigned kMaxFailures = 16;  // src: GUESS (confidence: medium) (after so many the slot counts as full)

__forceinline void AddSlotToQueue(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* slot) {
    GFxGlyphSlotLinks::InsertAtFront(self->SlotQueue.Root(), slot);
    ++self->SlotQueueSize;
}
__forceinline void AddActiveSlot(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* slot) {
    GFxGlyphActiveLinks::InsertAtFront(&self->ActiveSlots.Root, slot);
}

// Cuts the slot to a width; the rest becomes a slot of its own.
__forceinline void SplitSlot(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* slot, unsigned w) {
    GFxGlyphDynaSlot* newSlot = GFxGlyphSlotQueue_initNewSlot(self, slot->pBand, slot->x + w, slot->w - w);
    slot->pRoot->Rect.w = slot->w = w;
    AddSlotToQueue(self, newSlot);
    GFxGlyphBandLinks::InsertAfter(slot, newSlot);
    AddActiveSlot(self, newSlot);
}

// The free rectangle of a slot is at its left or right end: it is cut to a width, and the rest becomes a slot of its own.
__forceinline void SplitGlyph(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* slot, bool left, unsigned w) {
    GFxGlyphNode* root = slot->pRoot;
    GFxGlyphBand* band = slot->pBand;
    const unsigned rest = root->Rect.w - w;
    GFxGlyphDynaSlot* newSlot;
    if (left) {
        newSlot = GFxGlyphSlotQueue_initNewSlot(self, band, root->Rect.x, rest);
        GFxGlyphBandLinks::InsertBefore(slot, newSlot);
        slot->x += rest;
        root->Rect.x = slot->x;
    } else {
        newSlot = GFxGlyphSlotQueue_initNewSlot(self, band, root->Rect.x + w, rest);
        GFxGlyphBandLinks::InsertAfter(slot, newSlot);
    }
    root->Rect.w = w;
    slot->w -= rest;
    AddSlotToQueue(self, newSlot);
    AddActiveSlot(self, newSlot);
}

// Finds room for a glyph in one slot, which is split first when it is much too wide.
__forceinline GFxGlyphNode* PackGlyph(GFxGlyphSlotQueue* self, unsigned w, unsigned h, GFxGlyphDynaSlot* slot) {
    GFxGlyphNode* root = slot->pRoot;
    if (root->Param.pFont == nullptr && slot->w > 2 * w) {
        if (root->pNext == nullptr && root->pNex2 == nullptr) {
            SplitSlot(self, slot, w);
        } else if (root->pNex2 == nullptr && root->Rect.h == slot->pBand->h && root->Rect.w > 2 * w) {
            const bool left = root->Rect.x == slot->x;
            const bool right = root->Rect.x + root->Rect.w == slot->x + slot->w;
            if (left != right)
                SplitGlyph(self, slot, left, w);
        }
    }
    GFxGlyphNode* glyph = GFxGlyphSlotQueue_packGlyph(self, w, h, slot->pRoot);
    if (glyph == nullptr)
        ++slot->Failures;
    if (slot->Failures > kMaxFailures) {
        GFxGlyphActiveLinks::Remove(slot);
        slot->TextureId |= GFxGlyphDynaSlot::kFull;
    } else if (slot->Failures != 0 && glyph != nullptr) {
        --slot->Failures;
    }
    return glyph;
}

// Takes a slot out of all lists and gives its memory back.
__forceinline void RemoveSlot(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* slot) {
    GFxGlyphSlotLinks::Remove(slot);
    --self->SlotQueueSize;
    if (!(slot->TextureId & GFxGlyphDynaSlot::kFull))
        GFxGlyphActiveLinks::Remove(slot);
    GFxGlyphBandLinks::Remove(slot);
    self->Slots.Free(slot);
}

// Makes one slot of the given width out of the slots from the first to the last, which are neighbours; it will be used next.
__forceinline void MergeSlots(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* first, GFxGlyphDynaSlot* last, unsigned w) {
    GFxGlyphDynaSlot* slot = first;
    for (;;) {
        GFxGlyphDynaSlot* next = slot->pNextInBand;
        GFxGlyphSlotQueue_releaseSlot(self, slot);
        if (slot != first) {
            self->Glyphs.Free(slot->pRoot);
            RemoveSlot(self, slot);
        }
        if (slot == last)
            break;
        slot = next;
    }
    first->pRoot->Rect.w = first->w = w;
    self->SlotQueue.MoveToFront(first);
}

// Takes all glyphs of a font out of the textures; their slots will be used next.
__forceinline void CleanUpFont(GFxGlyphSlotQueue* self, const GFxFontResource* font) {
    GFxGlyphDynaSlot* slot = self->SlotQueue.pNext;
    while (slot != self->SlotQueue.Root()) {
        GFxGlyphNode* found = slot->pRoot;
        GFxGlyphDynaSlot* next = slot->pNext;
        if (found) {
            if (found->Param.pFont != font) {
                GFxGlyphNode* below = GFxGlyphSlotQueue_findFontInSlot(found->pNext, font);
                if (!below)
                    below = GFxGlyphSlotQueue_findFontInSlot(found->pNex2, font);
                found = below;
            }
            if (found) {
                GFxGlyphSlotQueue_releaseSlot(self, slot);
                self->SlotQueue.MoveToFront(slot);
            }
        }
        slot = next;
    }
}

// Takes all glyphs out of a texture; its slots will be used next.
__forceinline void CleanUpTexture(GFxGlyphSlotQueue* self, unsigned textureId) {
    GFxGlyphDynaSlot* slot = self->SlotQueue.pNext;
    while (slot != self->SlotQueue.Root()) {
        GFxGlyphDynaSlot* next = slot->pNext;
        if ((slot->TextureId & GFxGlyphDynaSlot::kTextureMask) == textureId) {
            GFxGlyphSlotQueue_releaseSlot(self, slot);
            self->SlotQueue.MoveToFront(slot);
        }
        slot = next;
    }
}

// Finds room for a glyph and enters it in the table; null: too large, or all is in use.
__forceinline GFxGlyphNode* AllocateGlyph(GFxGlyphSlotQueue* self, const GFxGlyphParam* glyphParam, unsigned w, unsigned h) {
    if (h > self->MaxSlotHeight || w == 0 || h == 0)
        return nullptr;
    if (h < self->MinSlotSpace)
        self->MinSlotSpace = h;
    if (w < self->MinSlotSpace)
        self->MinSlotSpace = w;

    GFxGlyphNode* glyph = GFxGlyphSlotQueue_findSpaceInSlots(self, w, h);
    if (!glyph)
        glyph = GFxGlyphSlotQueue_allocateNewSlot(self, w, h);
    if (!glyph)
        glyph = GFxGlyphSlotQueue_extrudeOldSlot(self, w, h);
    if (glyph) {
        glyph->Param = *glyphParam;
        glyph->Origin.x = 0;
        glyph->Origin.y = 0;
        self->SlotQueue.MoveToBack(glyph->pSlot);
        if (!GFxGlyphRasterCache_GlyphTable_Get(&self->GlyphHTable, glyphParam)) {
            const GFxGlyphTableEntry entry = {glyphParam, &glyph};
            GHashSetBase_GHashNode_GFxGlyphParam_GFxGlyphNode_add(&self->GlyphHTable, &self->GlyphHTable, &entry, glyphParam->Hash());
        }
    }
    return glyph;
}

}  // namespace gfx
