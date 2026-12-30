// GFxGlyphSlotQueue -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 10 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxGlyphCacheEventHandler;
struct GFxGlyphDynaSlot;

struct GFxGlyphSlotQueue {
    uint32_t MinSlotSpace;                    // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    uint32_t FirstTexture;                    // 04  // src: SCALEFORM_SDK +0x4 (old: unk04)
    uint32_t NumTextures;                     // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint32_t TextureWidth;                    // 0C  // src: SCALEFORM_SDK +0xC (old: unk0C)
    uint32_t TextureHeight;                   // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint32_t MaxSlotHeight;                   // 14  // src: SCALEFORM_SDK +0x14 (old: unk14)
    uint32_t NumBandsInTexture;               // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    void* Slots;                              // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    void* unk28;                              // 28
    uint32_t unk30;                           // 30
    unsigned char _pad_34[0x4];
    GFxGlyphDynaSlot* freeSlots;              // 38  // src: GUESS (confidence: medium) (released slots are pushed onto this chain)
    unsigned char _pad_40[0x8];
    void* SlotQueue;                          // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    void* slotQueueTail;                      // 50  // src: GUESS (confidence: medium) (other link of the slot queue head, new slots appended there)
    uint32_t SlotQueueSize;                   // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    unsigned char _pad_5C[0x4];
    void* ActiveSlots;                        // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    unsigned char _pad_68[0x20];
    void* unk88;                              // 88
    void* activeSlotsTail;                    // 90  // src: GUESS (confidence: medium) (other link of the active slot head, new slots appended there)
    unsigned char _pad_98[0x10];
    void* Glyphs;                             // A8  // src: SCALEFORM_SDK +0xA8 (old: unkA8)
    void* unkB0;                              // B0
    uint32_t unkB8;                           // B8
    unsigned char _pad_BC[0x4];
    void* freeGlyphs;                         // C0  // src: GUESS (confidence: medium) (released glyph nodes are pushed onto this chain)
    unsigned char _pad_C8[0x8];
    void* Bands;                              // D0  // src: SCALEFORM_SDK +0xD0 (old: unkD0)
    uint64_t Bands_Size;                      // D8  // src: SCALEFORM_SDK +0xD8 (old: unkD8)
    unsigned char _pad_E0[0x8];
    void* GlyphHTable;                        // E8  // src: SCALEFORM_SDK +0xE8 (old: unkE8)
    uint32_t NumUsedBands;                    // F0  // src: SCALEFORM_SDK +0xF0 (old: unkF0)
    unsigned char _pad_F4[0x4];
    GFxGlyphCacheEventHandler* pEventHandler; // F8  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GFxGlyphSlotQueue) == 0x100, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, MinSlotSpace) == 0x00, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, FirstTexture) == 0x04, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, NumTextures) == 0x08, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, TextureWidth) == 0x0C, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, TextureHeight) == 0x10, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, MaxSlotHeight) == 0x14, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, NumBandsInTexture) == 0x18, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, Slots) == 0x20, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, unk28) == 0x28, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, unk30) == 0x30, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, freeSlots) == 0x38, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, SlotQueue) == 0x48, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, slotQueueTail) == 0x50, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, SlotQueueSize) == 0x58, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, ActiveSlots) == 0x60, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, unk88) == 0x88, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, activeSlotsTail) == 0x90, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, Glyphs) == 0xA8, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, unkB0) == 0xB0, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, unkB8) == 0xB8, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, freeGlyphs) == 0xC0, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, Bands) == 0xD0, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, GlyphHTable) == 0xE8, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, NumUsedBands) == 0xF0, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, pEventHandler) == 0xF8, "GFxGlyphSlotQueue layout");
static_assert(offsetof(GFxGlyphSlotQueue, Bands_Size) == 0xD8, "GFxGlyphSlotQueue layout");
