// name: GFxGlyphSlotQueue::mergeSlotWithNeighbor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.663, 1 matched callees agree; declared GFxGlyphDynaSlot * GFxGlyphSlotQueue::mergeSlotWithNeighbor(GFxGlyphDynaSlot *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Unlinks a node from an intrusive list (a2) and re-links it into the a1 free/active lists, merging adjacent ranges.
#include "types/GFxGlyphSlotQueue.h"
#include "types/Struct_140ea2820.h"
#include "types/Struct_140ea0ae0.h"
#include "types/Struct_140ea0510.h"
#include "types/Struct_140e9ff40.h"

namespace {
// Struct_140ea0ae0_unk90: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea0ae0_unk90 {
    unsigned char _pad_0[0x28];
    unsigned long long activePrev;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140ea0ae0_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea0ae0_v9 {
    unsigned char _pad_0[0x10];
    void* slot;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea0ae0_v9) == 0x18, "Struct_140ea0ae0_v9 layout");
}

namespace {
// Struct_140ea0ae0_v2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea0ae0_v2 {
    unsigned char _pad_0[0x8];
    unsigned char slots[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea0ae0_v2) == 0x10, "Struct_140ea0ae0_v2 layout");
}

extern "C" void GFxGlyphSlotQueue_releaseSlot(GFxGlyphSlotQueue* a, Struct_140ea0ae0* b);  // 140ea2440

extern "C" Struct_140ea0ae0* sub_140ea0ae0(GFxGlyphSlotQueue* self, Struct_140ea0ae0* slot) {
    Struct_140e9ff40* unk38 = (Struct_140e9ff40*)slot->band;
    Struct_140ea0ae0* unk20 = slot->nextInBand;
    char isVertical = 1;
    if ((char*)unk20 == (char*)((Struct_140ea0ae0_v2*)unk38)->slots) {
        unk20 = slot->prevInBand;
        isVertical = 0;
        if ((char*)unk20 == (char*)((Struct_140ea0ae0_v2*)unk38)->slots)
            return 0;
    }
    Struct_140ea2820* unk10 = unk20->glyphRoot;
    Struct_140ea2820* neighbor = slot->glyphRoot;
    GFxGlyphSlotQueue_releaseSlot(self, slot);
    int unk42 = slot->startX;
    int unk44 = slot->width;
    slot->prev->next = slot->next;
    *(unsigned long long*)slot->next = (unsigned long long)slot->prev;
    --*(int*)&self->SlotQueueSize;
    if ((slot->textureIndexAndState & 0x4000) == 0) {
        slot->prevActive->nextActive = slot->nextActive;
        slot->nextActive->prevActive = slot->prevActive;
    }
    slot->prevInBand->nextInBand = slot->nextInBand;
    slot->nextInBand->prevInBand = slot->prevInBand;
    *(unsigned long long*)&slot->prev = (unsigned long long)(void*)self->freeSlots;
    *(void**)&self->freeSlots = slot;
    int unk28;
    bool isAdjacent;
    if (unk10->unk00 || unk10->rightChild || unk10->unk2E != unk38->height || ((unk28 = unk10->x, !isVertical) ? (isAdjacent = (unk28 + unk10->width == unk42)) : (isAdjacent = (unk44 + unk42 == unk28)), !isAdjacent)) {
        neighbor->unk18 = unk10;
        neighbor->rightChild = 0;
        ((Struct_140ea0ae0_v9*)neighbor)->slot = unk20;
        unsigned short w[4];
        w[0] = unk42;
        w[1] = unk38->unk02;
        w[2] = unk44;
        w[3] = unk38->height;
        (*(uint64_t*)&neighbor->x) = *(unsigned long long*)w;
        unk20->glyphRoot = neighbor;
    } else {
        *(unsigned long long*)&*(Struct_140ea0510**)&neighbor->unk00 = (unsigned long long)self->freeGlyphs;
        self->freeGlyphs = neighbor;
        if (isVertical)
            unk10->x = unk42;
        unk10->width += (unsigned short)unk44;
    }
    if (isVertical)
        unk20->startX = unk42;
    unk20->width += (unsigned short)unk44;
    unsigned short unk40 = unk20->textureIndexAndState;
    if ((unk40 & 0x4000) != 0) {
        unk20->failedPackCount = 0;
        unk20->textureIndexAndState = unk40 & 0xBFFF;
        *(unsigned long long*)&unk20->nextActive = (unsigned long long)self->activeSlotsTail;
        *(unsigned long long*)&unk20->prevActive = (unsigned long long)&self->ActiveSlots;
        ((Struct_140ea0ae0_unk90*)self->activeSlotsTail)->activePrev = (unsigned long long)unk20;
        self->activeSlotsTail = unk20;
    }
    return unk20;
}
