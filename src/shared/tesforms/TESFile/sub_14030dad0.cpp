// name: TESWorldSpace::GetClimate  // src: FO4_PDB (order: between 14030da20 and 14030db20; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 54, here 54)
// sub_14030dad0 -- follows the parent link (+0x158) while the byte at +0xa2 has flag 0x10 and the link is
// non-null, then returns the qword at +0x98 of the object reached.
#include "types/TESWorldSpace.h"

namespace {
// Struct_14030dad0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030dad0_self {
    unsigned char _pad_0[0x98];
    unsigned long long unk98;  // 98
    unsigned char _pad_A0[0x2];
    unsigned char unkA2;  // A2
    unsigned char _pad_A3[0xB5];
    void* unk158;  // 158
};
static_assert(sizeof(Struct_14030dad0_self) == 0x160, "Struct_14030dad0_self layout");
}
extern "C" unsigned long long sub_14030dad0(TESWorldSpace* self) {
    for (;;) {
        TESWorldSpace* parent = self->parentWorld;
        if (!parent || !(*(unsigned char*)&self->parentUseFlags & 0x10))
            break;
        self = parent;
    }
    return (unsigned long long)self->climate;
}
