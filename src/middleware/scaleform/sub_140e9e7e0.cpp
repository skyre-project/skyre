// name: GFxGlyphRasterCache::CleanUpFont  // src: GUESS (confidence: low) (goes over the glyphs and takes those of a font out)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e9e7e0: walk list at this+0xAD0, re-link matching nodes after sub_140ea2440 unlink.
#include "types/Struct_140ea0ae0.h"

namespace {
// Struct_140e9e7e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9e7e0_a1 {
    unsigned char _pad_0[0xA88];
    unsigned char unkA88[0x48];         // A88  src: SHAPE (embedded object: address only)
    unsigned char unkAD0[0x8];          // AD0  src: SHAPE (embedded object: address only)
    void* unkAD8;                       // AD8
};
static_assert(sizeof(Struct_140e9e7e0_a1) == 0xAE0, "Struct_140e9e7e0_a1 layout");
}

namespace {
// Struct_140e9e7e0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e7e0_v4 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140e9e7e0_v4) == 0x18, "Struct_140e9e7e0_v4 layout");
}

namespace {
// Struct_140e9e7e0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e7e0_v6 {
    long long unk00;  // 00
    unsigned char _pad_8[0x10];
    long long unk18;                    // 18
    long long unk20;                    // 20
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
    slot = (Struct_140ea0ae0*)self->unkAD8;
    unkAD0 = (Struct_140e9e7e0_v4*)&self->unkAD0;
    if ((Struct_140e9e7e0_v4*)slot != unkAD0) {
        do {
            unk10 = (Struct_140e9e7e0_v6*)slot->unk10;
            unk08 = (Struct_140e9e7e0_v4*)slot->unk08;
            if (unk10) {
                if (unk10->unk00 != font) {
                    fontSlot = (char*)(GFxGlyphSlotQueue_findFontInSlot((long long*)unk10->unk18, font));
                    if (!fontSlot)
                        fontSlot = (char*)(GFxGlyphSlotQueue_findFontInSlot((long long*)unk10->unk20, font));
                    unk10 = (Struct_140e9e7e0_v6*)fontSlot;
                }
                if (unk10) {
                    GFxGlyphSlotQueue_releaseSlot((char*)&self->unkA88, slot);
                    *(long long*)&slot->unk00->unk08 = (long long)slot->unk08;
                    *(long long*)slot->unk08 = (long long)slot->unk00;
                    *(long long*)&slot->unk08 = unkAD0->unk08;
                    *(long long*)&slot->unk00 = (long long)unkAD0;
                    *(long long*)unkAD0->unk08 = (long long)slot;
                    unkAD0->unk08 = (long long)slot;
                }
            }
            slot = (Struct_140ea0ae0*)unk08;
        } while (unk08 != unkAD0);
    }
}
