// name: GFxGlyphSlotQueue::initNewSlot  // src: GUESS (confidence: medium) (takes a slot and a node from the pools, links them into the lists and sets their rectangle)
// Allocates a 0x48 record and a 0x38 record from two pools on `this`, links and fills them from args, returns the 0x48 record.
#include "types/GMemoryHeap.h"
#include <string.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140e9fc80_unk50_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9fc80_unk50_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_140ea0510_unkB0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea0510_unkB0_el {
    unsigned char glyphNode[0x38];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140ea0510_last: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea0510_last {
    unsigned char _pad_0[0x1BC8];
    void* nextNodePage;  // 1BC8  src: GUESS (medium)
    unsigned char _pad_1BD0[0x7E8];
    void* nextSlotPage;  // 23B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea0510_last) == 0x23C0, "Struct_140ea0510_last layout");
}

namespace {
// Struct_140ea0510_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea0510_v12 {
    void* font;                        // 00  src: GUESS (medium)
    unsigned int glyphIndex;                 // 08  src: GUESS (low)
    unsigned int filterSettings;                 // 0C  src: GUESS (low)
    void* slot;                        // 10  src: GUESS (medium)
    unsigned long long nextNode;           // 18  src: GUESS (low)
    unsigned long long childNode;           // 20  src: GUESS (low)
    unsigned long long rect;           // 28  src: GUESS (medium)
    unsigned int glyphOrigin;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x1B94];
    void* nextNodePage;  // 1BC8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea0510_v12) == 0x1BD0, "Struct_140ea0510_v12 layout");
}

namespace {
// Struct_140ea0510_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea0510_v4 {
    void* nextFree;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* glyphNode;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x20];
    void* band;                        // 38  src: GUESS (low)
    unsigned short textureIndex;               // 40  src: GUESS (medium)
    short startX;                        // 42  src: GUESS (low)
    short startY;                        // 44  src: GUESS (low)
    unsigned short failCount;               // 46  src: GUESS (medium)
    unsigned char _pad_48[0x2370];
    void* nextSlotPage;  // 23B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea0510_v4) == 0x23C0, "Struct_140ea0510_v4 layout");
}

namespace {
// Struct_140ea0510_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxGlyphSlotQueue at the same offsets
struct Struct_140ea0510_a1 {
    unsigned char _pad_0[0x20];
    void* Slots;                        // 20
    void* lastSlotPage;                        // 28  src: GUESS (medium)
    unsigned int slotPageUsed;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    void* freeSlots;                        // 38  src: GUESS (medium)
    void* slotHeapOwner;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x60];
    void* Glyphs;                        // A8
    void* lastNodePage;                        // B0  src: GUESS (medium)
    unsigned int nodePageUsed;                 // B8  src: GUESS (medium)
    unsigned char _pad_BC[0x4];
    void* freeNodes;                        // C0  src: GUESS (medium)
    void* nodeHeapOwner;                        // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140ea0510_a1) == 0xD0, "Struct_140ea0510_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140ea0510(Struct_140ea0510_a1* self, unsigned short* band /* src: GUESS (medium) */, short startX /* src: GUESS (medium) */, short startY /* src: GUESS (medium) */) {
    Struct_140ea0510_v4* unk38 = (Struct_140ea0510_v4*)self->freeSlots;
    if (unk38) {
        self->freeSlots = unk38->nextFree;
    } else {
        unsigned n = self->slotPageUsed;
        if (n >= 0x7F) {
            void* p = self->slotHeapOwner;
            int t = 0xC3;
            unk38 = (Struct_140ea0510_v4*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, p, 0x23C0, &t);
            unk38->nextSlotPage = 0;
            Struct_140ea0510_last* last = (Struct_140ea0510_last*)self->lastSlotPage;
            if (last)
                last->nextSlotPage = unk38;
            else
                self->Slots = unk38;
            self->lastSlotPage = unk38;
            self->slotPageUsed = 1;
        } else {
            unk38 = (Struct_140ea0510_v4*)ARRAY_ELEMENT(Struct_140e9fc80_unk50_el, self->lastSlotPage, n);
            self->slotPageUsed = n + 1;
        }
    }
    Struct_140ea0510_v12* unkC0 = (Struct_140ea0510_v12*)self->freeNodes;
    if (unkC0) {
        self->freeNodes = unkC0->font;
    } else {
        unsigned n = self->nodePageUsed;
        if (n >= 0x7F) {
            void* p = self->nodeHeapOwner;
            int t = 0xC3;
            unkC0 = (Struct_140ea0510_v12*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, p, 0x1BD0, &t);
            unkC0->nextNodePage = 0;
            Struct_140ea0510_last* last = (Struct_140ea0510_last*)self->lastNodePage;
            if (last)
                last->nextNodePage = unkC0;
            else
                self->Glyphs = unkC0;
            self->lastNodePage = unkC0;
            self->nodePageUsed = 1;
        } else {
            unkC0 = (Struct_140ea0510_v12*)ARRAY_ELEMENT(Struct_140ea0510_unkB0_el, self->lastNodePage, n);
            self->nodePageUsed = n + 1;
        }
    }
    unk38->glyphNode = unkC0;
    unk38->band = band;
    unk38->textureIndex = band[0];
    unk38->startX = startX;
    unk38->startY = startY;
    unk38->failCount = 0;
    unkC0->font = 0;
    unkC0->glyphIndex = 0;
    unkC0->filterSettings = 0x100000;
    unkC0->slot = unk38;
    unkC0->nextNode = 0;
    unkC0->childNode = 0;
    unsigned short w[4];
    w[0] = unk38->startX;
    w[1] = band[1];
    w[2] = unk38->startY;
    w[3] = band[2];
    unkC0->rect = *(unsigned long long*)w;
    unkC0->glyphOrigin = 0;
    return unk38;
}
