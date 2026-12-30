// name: GFxGlyphSlotQueue::CleanUpFont  // src: GUESS (confidence: medium) (goes over the slots and moves those that hold glyphs of a font to the front, to be used first)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e9e8b0: walk intrusive list at a1+0x48; for nodes whose subtree contains a2, move them to the front.
#include "types/GFxGlyphSlotQueue.h"
#include "types/Struct_140ea0ae0.h"

namespace {
// Struct_140e9e8b0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e8b0_v2 {
    long long prev;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140e9e8b0_v2) == 0x18, "Struct_140e9e8b0_v2 layout");
}

namespace {
// Struct_140e9e8b0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e8b0_v6 {
    long long font;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    long long next;                    // 18  src: GUESS (medium)
    long long secondNext;                    // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e9e8b0_v6) == 0x28, "Struct_140e9e8b0_v6 layout");
}
extern "C" __int64 GFxGlyphSlotQueue_findFontInSlot(__int64* node, __int64 font);  // 140ea0250
extern "C" long long GFxGlyphSlotQueue_releaseSlot(GFxGlyphSlotQueue* self, Struct_140ea0ae0* slot);  // 140ea2440

extern "C" void sub_140e9e8b0(GFxGlyphSlotQueue* self, __int64 font /* src: GUESS (medium) */) {
    Struct_140ea0ae0* slot = (Struct_140ea0ae0*)self->slotQueueTail;
    Struct_140e9e8b0_v2* unk48 = (Struct_140e9e8b0_v2*)&self->SlotQueue;
    Struct_140e9e8b0_v2* unk08;
    if ((Struct_140e9e8b0_v2*)slot != unk48) {
        do {
            Struct_140e9e8b0_v6* unk10 = (Struct_140e9e8b0_v6*)slot->glyphRoot;
            unk08 = (Struct_140e9e8b0_v2*)slot->next;
            if (unk10) {
                if (unk10->font != font) {
                    char* fontSlot = (char*)GFxGlyphSlotQueue_findFontInSlot((__int64*)unk10->next, font);
                    if (!fontSlot)
                        fontSlot = (char*)(GFxGlyphSlotQueue_findFontInSlot((__int64*)unk10->secondNext, font));
                    unk10 = (Struct_140e9e8b0_v6*)fontSlot;
                }
                if (unk10) {
                    GFxGlyphSlotQueue_releaseSlot(self, slot);
                    ((__int64*)slot->prev)[1] = (long long)slot->next;
                    *(__int64*)slot->next = (long long)slot->prev;
                    *(long long*)&slot->next = unk48->next;
                    *(long long*)&slot->prev = (__int64)unk48;
                    *(__int64*)unk48->next = (__int64)slot;
                    unk48->next = (__int64)slot;
                }
            }
            slot = (Struct_140ea0ae0*)unk08;
        } while (unk08 != unk48);
    }
}
