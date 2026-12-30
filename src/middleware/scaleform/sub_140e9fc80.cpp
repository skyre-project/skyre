// name: GFxGlyphSlotQueue::allocateNewSlot  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.837; declared GFxGlyphNode * GFxGlyphSlotQueue::allocateNewSlot(unsigned int,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e9fc80: grow/split a 0x50-byte block record list in the container at a1, then forward to sub_140ea0f60.
#include "types/GFxGlyphSlotQueue.h"
#include "types/GFxGlyphNode.h"
#include "types/Struct_140ea0ae0.h"

namespace {
// Struct_140e9fc80_unkD0_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9fc80_unkD0_el {
    unsigned char band[0x6];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short freeWidth;               // 06  src: GUESS (medium)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_140e9fc80_unkD0_el) == 0x50, "Struct_140e9fc80_unkD0_el layout");
}

namespace {
// Struct_140e9fc80_v9_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9fc80_v9_2 {
    unsigned char _pad_0[0x8];
    unsigned char slotListHead[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9fc80_v9_2) == 0x10, "Struct_140e9fc80_v9_2 layout");
}

namespace {
// Struct_140e9fc80_unk48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9fc80_unk48 {
    unsigned char _pad_0[0x8];
    char* prev;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e9fc80_unk48) == 0x10, "Struct_140e9fc80_unk48 layout");
}

namespace {
// Struct_140e9fc80_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9fc80_unk20 {
    unsigned char _pad_0[0x20];
    char* nextInBand;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9fc80_unk20) == 0x28, "Struct_140e9fc80_unk20 layout");
}

namespace {
// Struct_140e9fc80_unk90: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9fc80_unk90 {
    unsigned char _pad_0[0x28];
    char* prevActive;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9fc80_unk90) == 0x30, "Struct_140e9fc80_unk90 layout");
}

namespace {
// Struct_140e9fc80_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9fc80_v12 {
    unsigned char _pad_0[0x6];
    unsigned short slotWidth;  // 06  src: GUESS (low)
    unsigned char _pad_8[0x18];
    void* lastSlot;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9fc80_v12) == 0x28, "Struct_140e9fc80_v12 layout");
}

namespace {
// Struct_140e9fc80_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9fc80_v9 {
    unsigned short textureIndex;               // 00  src: GUESS (medium)
    unsigned short slotY;               // 02  src: GUESS (low)
    unsigned short height;               // 04  src: GUESS (medium)
    unsigned short freeWidth;               // 06  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* lastSlot;                        // 20  src: GUESS (medium)
    void* firstSlot;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9fc80_v9) == 0x30, "Struct_140e9fc80_v9 layout");
}
extern "C" void* GFxGlyphSlotQueue_initNewSlot(char* self, unsigned short* band, short startX, short startY);  // 140ea0510
extern "C" long long GFxGlyphSlotQueue_packGlyph_a0f60(GFxGlyphSlotQueue* self, unsigned glyphWidth, unsigned glyphHeight, Struct_140ea0ae0* glyphSlot);  // 140ea0f60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxGlyphNode* sub_140e9fc80(GFxGlyphSlotQueue* self, unsigned int glyphWidth /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (medium) */) {
    GFxGlyphSlotQueue* p = self;
    unsigned int unkF0 = p->NumUsedBands;
    unsigned int numSlots = unkF0;
    Struct_140e9fc80_v9* unk00;
    if (!unkF0 || ((Struct_140e9fc80_unkD0_el*)p->Bands)[(unsigned long long)(unkF0 - 1)].freeWidth < glyphWidth) {
        numSlots = unkF0;
        if ((unsigned long long)unkF0 < p->Bands_Size) {
            unsigned int slotInTexture = unkF0 % p->NumBandsInTexture;
            unk00 = (Struct_140e9fc80_v9*)((char*)((Struct_140e9fc80_unkD0_el*)p->Bands)[(unsigned long long)unkF0].band);
            unk00->textureIndex = (unsigned short)(unkF0 / p->NumBandsInTexture + *(uint16_t*)&p->FirstTexture);
            unsigned short slotY = (unsigned short)(slotInTexture * *(unsigned short*)&p->MaxSlotHeight);
            unk00->slotY = slotY;
            unsigned int unk10;
            if (slotInTexture + 1 == p->NumBandsInTexture)
                unk10 = p->TextureHeight - slotY;
            else
                unk10 = p->MaxSlotHeight;
            unk00->height = (unsigned short)unk10;
            unk00->freeWidth = *(unsigned short*)&p->TextureWidth;
            unk00->lastSlot = (char*)((Struct_140e9fc80_v9_2*)unk00)->slotListHead;
            unk00->firstSlot = (char*)((Struct_140e9fc80_v9_2*)unk00)->slotListHead;
            numSlots = ++p->NumUsedBands;
        }
    }
    Struct_140e9fc80_v12* band = (Struct_140e9fc80_v12*)((char*)((Struct_140e9fc80_unkD0_el*)p->Bands)[(unsigned long long)(numSlots - 1)].band);
    unsigned int unk06 = band->slotWidth;
    if (glyphWidth > unk06)
        return nullptr;
    unsigned int slotWidth = glyphWidth;
    if (unk06 - glyphWidth < glyphWidth)
        slotWidth = band->slotWidth;
    Struct_140ea0ae0* unk0C = (Struct_140ea0ae0*)GFxGlyphSlotQueue_initNewSlot((char*)p, (unsigned short*)band, (short)(p->TextureWidth - unk06), (short)slotWidth);
    band->slotWidth -= unk0C->width;
    *(char**)&unk0C->prev = (char*)p->SlotQueue;
    *(char**)&unk0C->next = (char*)&p->SlotQueue;
    ((Struct_140e9fc80_unk48*)p->SlotQueue)->prev = (char*)unk0C;
    p->SlotQueue = unk0C;
    ++p->SlotQueueSize;
    *(char**)&unk0C->prevInBand = (char*)band->lastSlot;
    *(char**)&unk0C->nextInBand = (char*)((Struct_140e9fc80_v9_2*)band)->slotListHead;
    ((Struct_140e9fc80_unk20*)band->lastSlot)->nextInBand = (char*)unk0C;
    band->lastSlot = unk0C;
    char* unk90 = (char*)p->activeSlotsTail;
    *(char**)&unk0C->prevActive = (char*)&p->ActiveSlots;
    *(char**)&unk0C->nextActive = unk90;
    ((Struct_140e9fc80_unk90*)p->activeSlotsTail)->prevActive = (char*)unk0C;
    p->activeSlotsTail = unk0C;
    return (GFxGlyphNode*)GFxGlyphSlotQueue_packGlyph_a0f60(p, glyphWidth, slot, unk0C);
}
