// BGSPerk__ApplyPerksVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPerk__ApplyPerksVisitor.h
#include "types/Struct_140397ab0.h"
#include "types/BGSPerk__ApplyPerksVisitor.h"
#include "global_names.h"  // global names
struct Actor;
struct BGSPerk;

namespace {
// Struct_140397ab0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140397ab0_this {
    unsigned char _pad_0[0x8];
    void* owner;  // 08  // src: FO4_PDB (confidence: medium) (BGSPerk::ApplyPerksVisitor::pOwner)
};
static_assert(sizeof(Struct_140397ab0_this) == 0x10, "Struct_140397ab0_this layout");
}
extern "C" void* DAT_143242650;
extern "C" void TaskQueueInterface_QueueApplyPerk(void*, Actor*, BGSPerk*, unsigned char, unsigned char);  // 1406694c0

// sub_140397ab0  name: BGSPerk::ApplyPerksVisitor::operator()  // src: LE_MAP (??RApplyPerksVisitor@BGSPerk@@UAE?AW4ForEachResult@BSContainer@@PAUPerkRankData@@@Z, matched by vtable slot 0x0 of BGSPerk::ApplyPerksVisitor)
// sub_140397ab0: if a2 and *a2 are non-null, call sub_1406694c0(DAT_143242650, a1->+8, *a2, 0, a2->+8 byte); return 1
int BGSPerk__ApplyPerksVisitor::VisitEntry(Struct_140397ab0* apPerkRankData /* name src: FO4_PDB */) {
    SKD_FN(140397ab0);
    // data is a record whose first qword is a pointer and whose byte at +8 is a flag
    if (apPerkRankData && apPerkRankData->perk)
        TaskQueueInterface_QueueApplyPerk(TaskQueueInterface_pInstance, (Actor*)((Struct_140397ab0_this*)this)->owner, (BGSPerk*)apPerkRankData->perk, 0, apPerkRankData->unk08);
    return 1;
}
