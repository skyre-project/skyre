// GFxGlyphSlotQueue -- finds room for glyphs in the textures of the glyph cache: the textures are divided into bands, the bands into slots,
// and the slot that was not used for the longest time is taken back when there is no room.
// Names, offsets and types: src: SCALEFORM_SDK (GFxGlyphCache.h)
#pragma once
#include "gfx_containers.h"
#include "types/GFxGlyphBand.h"
#include "types/GFxGlyphDynaSlot.h"
#include "types/GFxGlyphNode.h"

struct GFxGlyphCacheEventHandler;

struct GFxGlyphSlotQueue {
    struct SlotList {  // GList<GFxGlyphDynaSlot>: an empty one leads to itself
        GFxGlyphDynaSlot* pPrev;  // 00
        GFxGlyphDynaSlot* pNext;  // 08

        __forceinline GFxGlyphDynaSlot* Root() { return (GFxGlyphDynaSlot*)this; }
        __forceinline SlotList() {
            GFxGlyphSlotLinks::MakeEmpty(Root());
        }
        __forceinline void MoveToFront(GFxGlyphDynaSlot* slot) {
            GFxGlyphSlotLinks::Remove(slot);
            GFxGlyphSlotLinks::InsertAtFront(Root(), slot);
        }
        __forceinline void MoveToBack(GFxGlyphDynaSlot* slot) {
            GFxGlyphDynaSlot* const root = Root();
            GFxGlyphSlotLinks::Remove(slot);
            GFxGlyphSlotLinks::InsertAtBack(root, slot);
        }
    };
    struct ActiveSlotList {  // GList2: its root is a slot
        GFxGlyphDynaSlot Root;  // 00

        __forceinline ActiveSlotList() {
            GFxGlyphActiveLinks::MakeEmpty(&Root);
        }
    };

    uint32_t MinSlotSpace = 10;                          // 00
    uint32_t FirstTexture = 0;                           // 04
    uint32_t NumTextures = 0;                            // 08
    uint32_t TextureWidth = 0;                           // 0C
    uint32_t TextureHeight = 0;                          // 10
    uint32_t MaxSlotHeight = 0;                          // 14
    uint32_t NumBandsInTexture = 0;                      // 18
    gfx::ListAllocator<GFxGlyphDynaSlot> Slots;          // 20
    SlotList SlotQueue;                                  // 48  the slot that was used last is at the back, one that is free again at the front
    uint32_t SlotQueueSize = 0;                          // 58
    ActiveSlotList ActiveSlots;                          // 60
    gfx::ListAllocator<GFxGlyphNode> Glyphs;             // A8
    gfx::Array<GFxGlyphBand> Bands;                      // D0
    void* GlyphHTable = nullptr;                         // E8  hash table from GFxGlyphParam to GFxGlyphNode
    uint32_t NumUsedBands = 0;                           // F0
    GFxGlyphCacheEventHandler* pEventHandler = nullptr;  // F8
};
static_assert(sizeof(GFxGlyphSlotQueue) == 0x100, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, SlotQueue) == 0x48 && offsetof(GFxGlyphSlotQueue, Glyphs) == 0xA8, "GFxGlyphSlotQueue layout");
