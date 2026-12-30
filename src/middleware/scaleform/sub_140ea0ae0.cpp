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
    Struct_140e9ff40* unk38 = (Struct_140e9ff40*)slot->unk38;
    Struct_140ea0ae0* unk20 = slot->unk20;
    char isVertical = 1;
    if ((char*)unk20 == (char*)((Struct_140ea0ae0_v2*)unk38)->slots) {
        unk20 = slot->unk18;
        isVertical = 0;
        if ((char*)unk20 == (char*)((Struct_140ea0ae0_v2*)unk38)->slots)
            return 0;
    }
    Struct_140ea2820* unk10 = unk20->unk10;
    Struct_140ea2820* neighbor = slot->unk10;
    GFxGlyphSlotQueue_releaseSlot(self, slot);
    int unk42 = slot->unk42;
    int unk44 = slot->unk44;
    slot->unk00->unk08 = slot->unk08;
    *(unsigned long long*)slot->unk08 = (unsigned long long)slot->unk00;
    --*(int*)&self->SlotQueueSize;
    if ((slot->unk40 & 0x4000) == 0) {
        slot->unk28->unk30 = slot->unk30;
        slot->unk30->unk28 = slot->unk28;
    }
    slot->unk18->unk20 = slot->unk20;
    slot->unk20->unk18 = slot->unk18;
    *(unsigned long long*)&slot->unk00 = (unsigned long long)(void*)self->unk38;
    *(void**)&self->unk38 = slot;
    int unk28;
    bool isAdjacent;
    if (unk10->unk00 || unk10->unk20 || unk10->unk2E != unk38->unk04 || ((unk28 = unk10->unk28, !isVertical) ? (isAdjacent = (unk28 + unk10->unk2C == unk42)) : (isAdjacent = (unk44 + unk42 == unk28)), !isAdjacent)) {
        neighbor->unk18 = unk10;
        neighbor->unk20 = 0;
        ((Struct_140ea0ae0_v9*)neighbor)->slot = unk20;
        unsigned short w[4];
        w[0] = unk42;
        w[1] = unk38->unk02;
        w[2] = unk44;
        w[3] = unk38->unk04;
        (*(uint64_t*)&neighbor->unk28) = *(unsigned long long*)w;
        unk20->unk10 = neighbor;
    } else {
        *(unsigned long long*)&*(Struct_140ea0510**)&neighbor->unk00 = (unsigned long long)self->unkC0;
        self->unkC0 = neighbor;
        if (isVertical)
            unk10->unk28 = unk42;
        unk10->unk2C += (unsigned short)unk44;
    }
    if (isVertical)
        unk20->unk42 = unk42;
    unk20->unk44 += (unsigned short)unk44;
    unsigned short unk40 = unk20->unk40;
    if ((unk40 & 0x4000) != 0) {
        unk20->unk46 = 0;
        unk20->unk40 = unk40 & 0xBFFF;
        *(unsigned long long*)&unk20->unk30 = (unsigned long long)self->unk90;
        *(unsigned long long*)&unk20->unk28 = (unsigned long long)&self->ActiveSlots;
        ((Struct_140ea0ae0_unk90*)self->unk90)->activePrev = (unsigned long long)unk20;
        self->unk90 = unk20;
    }
    return unk20;
}
