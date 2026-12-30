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
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_140ea0510_last: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea0510_last {
    unsigned char _pad_0[0x1BC8];
    void* unk1BC8;  // 1BC8
    unsigned char _pad_1BD0[0x7E8];
    void* unk23B8;  // 23B8
};
static_assert(sizeof(Struct_140ea0510_last) == 0x23C0, "Struct_140ea0510_last layout");
}

namespace {
// Struct_140ea0510_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea0510_v12 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x1B94];
    void* unk1BC8;  // 1BC8
};
static_assert(sizeof(Struct_140ea0510_v12) == 0x1BD0, "Struct_140ea0510_v12 layout");
}

namespace {
// Struct_140ea0510_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea0510_v4 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x20];
    void* band;                        // 38  src: GUESS (low)
    unsigned short unk40;               // 40
    short startX;                        // 42  src: GUESS (low)
    short startY;                        // 44  src: GUESS (low)
    unsigned short unk46;               // 46
    unsigned char _pad_48[0x2370];
    void* unk23B8;  // 23B8
};
static_assert(sizeof(Struct_140ea0510_v4) == 0x23C0, "Struct_140ea0510_v4 layout");
}

namespace {
// Struct_140ea0510_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxGlyphSlotQueue at the same offsets
struct Struct_140ea0510_a1 {
    unsigned char _pad_0[0x20];
    void* Slots;                        // 20
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    void* unk38;                        // 38
    void* unk40;                        // 40
    unsigned char _pad_48[0x60];
    void* Glyphs;                        // A8
    void* unkB0;                        // B0
    unsigned int unkB8;                 // B8
    unsigned char _pad_BC[0x4];
    void* unkC0;                        // C0
    void* unkC8;                        // C8
};
static_assert(sizeof(Struct_140ea0510_a1) == 0xD0, "Struct_140ea0510_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140ea0510(Struct_140ea0510_a1* self, unsigned short* band /* src: GUESS (medium) */, short startX /* src: GUESS (medium) */, short startY /* src: GUESS (medium) */) {
    Struct_140ea0510_v4* unk38 = (Struct_140ea0510_v4*)self->unk38;
    if (unk38) {
        self->unk38 = unk38->unk00;
    } else {
        unsigned n = self->unk30;
        if (n >= 0x7F) {
            void* p = self->unk40;
            int t = 0xC3;
            unk38 = (Struct_140ea0510_v4*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, p, 0x23C0, &t);
            unk38->unk23B8 = 0;
            Struct_140ea0510_last* last = (Struct_140ea0510_last*)self->unk28;
            if (last)
                last->unk23B8 = unk38;
            else
                self->Slots = unk38;
            self->unk28 = unk38;
            self->unk30 = 1;
        } else {
            unk38 = (Struct_140ea0510_v4*)ARRAY_ELEMENT(Struct_140e9fc80_unk50_el, self->unk28, n);
            self->unk30 = n + 1;
        }
    }
    Struct_140ea0510_v12* unkC0 = (Struct_140ea0510_v12*)self->unkC0;
    if (unkC0) {
        self->unkC0 = unkC0->unk00;
    } else {
        unsigned n = self->unkB8;
        if (n >= 0x7F) {
            void* p = self->unkC8;
            int t = 0xC3;
            unkC0 = (Struct_140ea0510_v12*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, p, 0x1BD0, &t);
            unkC0->unk1BC8 = 0;
            Struct_140ea0510_last* last = (Struct_140ea0510_last*)self->unkB0;
            if (last)
                last->unk1BC8 = unkC0;
            else
                self->Glyphs = unkC0;
            self->unkB0 = unkC0;
            self->unkB8 = 1;
        } else {
            unkC0 = (Struct_140ea0510_v12*)ARRAY_ELEMENT(Struct_140ea0510_unkB0_el, self->unkB0, n);
            self->unkB8 = n + 1;
        }
    }
    unk38->unk10 = unkC0;
    unk38->band = band;
    unk38->unk40 = band[0];
    unk38->startX = startX;
    unk38->startY = startY;
    unk38->unk46 = 0;
    unkC0->unk00 = 0;
    unkC0->unk08 = 0;
    unkC0->unk0C = 0x100000;
    unkC0->unk10 = unk38;
    unkC0->unk18 = 0;
    unkC0->unk20 = 0;
    unsigned short w[4];
    w[0] = unk38->startX;
    w[1] = band[1];
    w[2] = unk38->startY;
    w[3] = band[2];
    unkC0->unk28 = *(unsigned long long*)w;
    unkC0->unk30 = 0;
    return unk38;
}
