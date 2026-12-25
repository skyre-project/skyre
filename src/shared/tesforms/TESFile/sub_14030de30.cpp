// name: TESWorldSpace::GetDefaultLandHeight  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESWorldSpace::GetDefaultLandHeight: gives defaultLandHeight, of the parent world space if the flag "use land data" is set)
// sub_14030de30 -- follows the parent link (+0x158) while the byte at +0xa2 has flag 0x01 and the link is
// non-null, then returns the float at +0x210 of the object reached.
#include "types/TESWorldSpace.h"

namespace {
// Struct_14030de30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030de30_self {
    unsigned char _pad_0[0xA2];
    unsigned char unkA2;  // A2
    unsigned char _pad_A3[0xB5];
    void* unk158;  // 158
    unsigned char _pad_160[0xB0];
    float unk210;  // 210
    unsigned char _pad_214[0x4];
};
static_assert(sizeof(Struct_14030de30_self) == 0x218, "Struct_14030de30_self layout");
}
extern "C" float sub_14030de30(TESWorldSpace* self) {
    for (;;) {
        TESWorldSpace* parent = self->parentWorld;
        if (!parent || !(*(unsigned char*)&self->parentUseFlags & 0x01))
            break;
        self = parent;
    }
    return self->defaultLandHeight;
}
