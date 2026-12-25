// name: AddPairEntry  // src: GUESS (confidence: low) (reserves a 24-byte slot via ReserveSlot, stores two pointers and a zeroed u16, returns index)
// sub_140be1f70: reserve a 24-byte slot in a BSScrapArray-backed table (data +8, capacity +0x10,
// size +0x18) and store {a2, a3, u16 0} into it; returns the slot index (-1 on failure).
#include "types/hkbGenerator.h"
#include "types/hkbBehaviorGraph.h"

namespace {
// Struct_140be1f70_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be1f70_slot {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140be1f70_slot) == 0x18, "Struct_140be1f70_slot layout");
}

namespace {
// Struct_140be1f70_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be1f70_table {
    unsigned char _pad_0[0x8];
    Struct_140be1f70_slot* unk08;       // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned unk18;  // 18
};
static_assert(sizeof(Struct_140be1f70_table) == 0x20, "Struct_140be1f70_table layout");
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char vtbl_1417efb40[];

namespace {
struct Functor {
    void* vtbl;
    void* owner;
};
}

extern "C" unsigned sub_140be1f70(Struct_140be1f70_table* table /* src: GUESS (medium) */, hkbGenerator* first /* src: GUESS (medium) */, hkbBehaviorGraph* second /* src: GUESS (medium) */) {
    Functor functor;  // src: GUESS (medium)
    functor.vtbl = vtbl_1417efb40;
    functor.owner = table;
    unsigned slotIndex = BSTArrayBase_AddUninitialized(&table->unk18, &functor, table->unk10, 0x18);  // src: GUESS (medium)
    if (slotIndex != 0xFFFFFFFFu) {
        Struct_140be1f70_slot* slot = &table->unk08[slotIndex];  // src: GUESS (medium)
        slot->unk00 = first;
        slot->unk08 = second;
        slot->unk10 = 0;
    }
    return slotIndex;  // src: GUESS (low)
}
