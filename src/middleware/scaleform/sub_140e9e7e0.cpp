// name: GFxGlyphRasterCache::CleanUpFont  // src: GUESS (confidence: low) (goes over the glyphs and takes those of a font out)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e9e7e0: walk list at this+0xAD0, re-link matching nodes after sub_140ea2440 unlink.
#include "types/Struct_140ea0ae0.h"

namespace {
// Struct_140e9e7e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9e7e0_a1 {
    unsigned char _pad_0[0xA88];
    unsigned char slotQueue[0x48];         // A88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char slotList[0x8];          // AD0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* firstSlot;                       // AD8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9e7e0_a1) == 0xAE0, "Struct_140e9e7e0_a1 layout");
}

namespace {
// Struct_140e9e7e0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e7e0_v4 {
    long long prev;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140e9e7e0_v4) == 0x18, "Struct_140e9e7e0_v4 layout");
}

namespace {
// Struct_140e9e7e0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e7e0_v6 {
    long long font;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    long long next;                    // 18  src: GUESS (medium)
    long long secondNext;                    // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e9e7e0_v6) == 0x28, "Struct_140e9e7e0_v6 layout");
}
extern "C" __int64 GFxGlyphSlotQueue_findFontInSlot(__int64* node, __int64 font);  // 140ea0250
extern "C" long long GFxGlyphSlotQueue_releaseSlot(char* self, Struct_140ea0ae0* slot);  // 140ea2440

extern "C" void sub_140e9e7e0(Struct_140e9e7e0_a1* self, long long font /* src: GUESS (medium) */) {
    Struct_140ea0ae0* slot;
    Struct_140e9e7e0_v4* unkAD0;
    Struct_140e9e7e0_v6* unk10;
    Struct_140e9e7e0_v4* unk08;
    char* fontSlot;
    slot = (Struct_140ea0ae0*)self->firstSlot;
    unkAD0 = (Struct_140e9e7e0_v4*)&self->slotList;
    if ((Struct_140e9e7e0_v4*)slot != unkAD0) {
        do {
            unk10 = (Struct_140e9e7e0_v6*)slot->unk10;
            unk08 = (Struct_140e9e7e0_v4*)slot->unk08;
            if (unk10) {
                if (unk10->font != font) {
                    fontSlot = (char*)(GFxGlyphSlotQueue_findFontInSlot((long long*)unk10->next, font));
                    if (!fontSlot)
                        fontSlot = (char*)(GFxGlyphSlotQueue_findFontInSlot((long long*)unk10->secondNext, font));
                    unk10 = (Struct_140e9e7e0_v6*)fontSlot;
                }
                if (unk10) {
                    GFxGlyphSlotQueue_releaseSlot((char*)&self->slotQueue, slot);
                    *(long long*)&slot->unk00->unk08 = (long long)slot->unk08;
                    *(long long*)slot->unk08 = (long long)slot->unk00;
                    *(long long*)&slot->unk08 = unkAD0->next;
                    *(long long*)&slot->unk00 = (long long)unkAD0;
                    *(long long*)unkAD0->next = (long long)slot;
                    unkAD0->next = (long long)slot;
                }
            }
            slot = (Struct_140ea0ae0*)unk08;
        } while (unk08 != unkAD0);
    }
}
