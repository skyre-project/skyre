// name: `anonymous namespace'::GetStatsNode::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of `anonymous namespace'::GetStatsNode; the LE vtable of the class has the same number of slots and this function there)
// sub_140982120: compare 3 dwords of *a2 against a1 fields; on match call sub_140982010(a1+8,a2) and return 0, else 1.
#include "types/Struct_1409794f0.h"
#include "types/_A0xd9af04ff__GetStatsNode.h"

namespace {
// Struct_140982120_r8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140982120_r8 {
    unsigned char _pad_0[0x40];
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140982120_r8) == 0x50, "Struct_140982120_r8 layout");
}
extern "C" void SmartPtr_Assign_82010(void* a, Struct_1409794f0* b);  // 140982010

extern "C" int sub_140982120(_A0xd9af04ff__GetStatsNode* self, Struct_1409794f0* src /* src: GUESS (medium) */) {
    Struct_140982120_r8* r8 = (Struct_140982120_r8*)src->statsNode;
    if (r8->unk40 != self->unk10 ||
        r8->unk44 != self->unk14 ||
        r8->unk48 != self->unk18) {
        return 1;
    }
    SmartPtr_Assign_82010(&self->unk08, src);
    return 0;
}
