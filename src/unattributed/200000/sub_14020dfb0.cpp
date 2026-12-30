// name: ReleaseSlotArray  // src: GUESS (confidence: low) (loops over count at +0x3fc calling per-slot cleanup, then sets top-bit consumed marker)
// sub_14020dfb0 (SkyrimSE.exe 1.7.104.0): n = self->+0x3fc & 0x7fffffff; for each of n 0x10-byte slots from self+8: f(slot); then self->+0x3fc = 0x80000000

namespace {
// Struct_14020dfb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020dfb0_self {
    unsigned char _pad_0[0x8];
    unsigned char strings[0x3F4];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int stringCount;                // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020dfb0_self) == 0x400, "Struct_14020dfb0_self layout");
// Struct_14020dfb0_slot: a record only this function uses (one 0x10-byte slot of the array at self+8); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_14020dfb0_slot {
    unsigned char text[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14020dfb0_slot) == 0x10, "Struct_14020dfb0_slot layout");
}
#include "skd_ints.h"
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void sub_14020dfb0(Struct_14020dfb0_self* self) {
    // low 31 bits of +0x3fc hold the slot count; the top bit is cleared on read
    u64 remaining = self->stringCount & 0x7fffffffu;  // src: GUESS (medium)
    if (remaining != 0) {
        Struct_14020dfb0_slot* slot = (Struct_14020dfb0_slot*)self->strings;  // src: GUESS (medium)
        do {
            BSFixedString_Release(slot->text);
            ++slot;
            remaining--;
        } while (remaining != 0);
    }
    // mark the count as consumed by setting the top bit
    self->stringCount = 0x80000000u;
}
