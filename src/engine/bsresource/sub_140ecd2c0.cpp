// name: BSResourceQueue::ProcessNextSlot  // src: GUESS (confidence: low) (8-slot ring with head/count fields; processes next slot when count nonzero, then calls global hook)
// sub_140ecd2c0 -- if the 8-slot ring (24-byte slots after an 8-byte header, head index at +0x18, count at +0x1c) is non-empty, process the next slot via sub_140ecde40(slot, +8, +0x10) then call the global notify hook.
#include "global_names.h"  // global names

namespace {
// Struct_140ecd2c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecd2c0_self {
    void* unk00;                        // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_140ecd2c0_self) == 0x20, "Struct_140ecd2c0_self layout");
}
extern "C" void BSResource_EntryQueue_PushList(void*, long long, unsigned long long);  // 140ecde40
extern "C" void (*DAT_142079500)(void);
extern "C" void sub_140ecd2c0(Struct_140ecd2c0_self* self) {
    try {
        if (self->unk1C) {
            // head is advanced by one (mod 8) before the slot is read
            unsigned nextSlot = (self->unk18 + 1) & 7;  // src: GUESS (medium)
            BSResource_EntryQueue_PushList(&((unsigned long long*)self->unk00)[3ull * nextSlot + 1], self->unk08, self->unk10);
            BSResource_IEntryDB_QRequestQueuedCB_instance();
        }
    } catch (...) { throw; }
}
