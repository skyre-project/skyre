// name: TESWorldSpace::GetLODWaterType  // src: FO4_PDB (TESWorldSpace::GetLODWaterType, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_14030e490 -- as sub_14030e430 but follows the chain on bit 1 of byte +0xa2 and returns node->0x170 (or DAT_1431df450).
#include "types/TESWorldSpace.h"
#include "types/TESWaterForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_14030e490_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030e490_self {
    unsigned char _pad_0[0xA2];
    unsigned char unkA2;  // A2
    unsigned char _pad_A3[0xB5];
    void* unk158;  // 158
    unsigned char _pad_160[0x10];
    long long unk170;  // 170
};
static_assert(sizeof(Struct_14030e490_self) == 0x178, "Struct_14030e490_self layout");
}
extern "C" long long DAT_1431df450;

extern "C" TESWaterForm* sub_14030e490(TESWorldSpace* self) {
    while (self->parentWorld && (*(unsigned char*)&self->parentUseFlags & 2))
        self = self->parentWorld;
    TESWaterForm* water = self->lodWater;  // src: GUESS (medium) LOD water of the chain end (+0x170)
    return water ? water : (TESWaterForm*)pDefaultWater;
}
