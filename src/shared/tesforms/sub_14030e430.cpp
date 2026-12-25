// name: TESWorldSpace::GetWaterType  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESWorldSpace::GetWaterType: goes up the parent world spaces that give their water and returns it, else the default water; the cells ask it when they have none)
// sub_14030e430 -- follow the parent chain (+0x158) while byte +0xa2 bit 3 is set, then return node->0x168 or the
// default pointer DAT_1431df450 when that is null.
#include "types/TESWorldSpace.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14030e430_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030e430_self {
    unsigned char _pad_0[0xA2];
    unsigned char unkA2;  // A2
    unsigned char _pad_A3[0xB5];
    void* unk158;  // 158
    unsigned char _pad_160[0x8];
    long long unk168;  // 168
};
static_assert(sizeof(Struct_14030e430_self) == 0x170, "Struct_14030e430_self layout");
}
extern "C" long long DAT_1431df450;

extern "C" long long sub_14030e430(TESWorldSpace* self) {
    while (self->parentWorld && (*(unsigned char*)&self->parentUseFlags & 8))
        self = self->parentWorld;
    s64 value = (long long)self->worldWater;  // src: GUESS (medium) value read from node +0x168
    return value ? value : pDefaultWater;
}
