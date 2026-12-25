// BGSPerk__AddPerkVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPerk__AddPerkVisitor.h
#include "types/Struct_140397a30.h"
#include "types/BGSPerk__AddPerkVisitor.h"
#include "types/BGSPerk.h"
#include "global_names.h"  // global names
struct Actor;
struct BGSPerk;

namespace {
// Struct_140397a30_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140397a30_this {
    unsigned char _pad_0[0x8];
    void* owner;                        // 08  // src: FO4_PDB (confidence: medium) (BGSPerk::AddPerkVisitor::pOwner)
    void* perk;                         // 10  // src: FO4_PDB (confidence: high) (BGSPerk::AddPerkVisitor::pPerk)
    unsigned char rank;                 // 18  // src: FO4_PDB (confidence: high) (BGSPerk::AddPerkVisitor::cRank)
    unsigned char applied;              // 19  // src: FO4_PDB (confidence: medium) (BGSPerk::AddPerkVisitor::bApplied)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140397a30_this) == 0x20, "Struct_140397a30_this layout");
}
extern "C" void* DAT_143242650;
extern "C" void TaskQueueInterface_QueueApplyPerk(void* rcx, Actor* rdx, BGSPerk* r8, unsigned char r9, unsigned char stk20);  // 1406694c0

// sub_140397a30  name: BGSPerk::AddPerkVisitor::operator()  // src: LE_MAP (??RAddPerkVisitor@BGSPerk@@UAE?AW4ForEachResult@BSContainer@@PAUPerkRankData@@@Z, matched by vtable slot 0x0 of BGSPerk::AddPerkVisitor)
// Returns 1 on rejection (null entry, owner mismatch, same state, or state above owner cap), 0 on success.
long long BGSPerk__AddPerkVisitor::sub_140397a30(Struct_140397a30* apPerkRankData /* name src: FO4_PDB */) {
    SKD_FN(140397a30);
    if (!apPerkRankData)
        return 1;
    BGSPerk* owner = (BGSPerk*)((Struct_140397a30_this*)this)->perk;  // src: GUESS (medium) owner pointer at +0x10 is compared with entry's first field
    if (apPerkRankData->perk != (void*)owner)
        return 1;
    unsigned char oldValue = apPerkRankData->currentRank;  // src: GUESS (medium) byte at entry+8 is the stored state
    unsigned char newValue = ((Struct_140397a30_this*)this)->rank;  // src: GUESS (medium) requested state at self+0x18
    if (oldValue == newValue || newValue > *(&owner->data.numRanks))  // src: GUESS (low) owner byte at +0x52 caps the state
        return 1;
    TaskQueueInterface_QueueApplyPerk(TaskQueueInterface_pInstance, (Actor*)((Struct_140397a30_this*)this)->owner, owner, oldValue, newValue);
    apPerkRankData->currentRank = ((Struct_140397a30_this*)this)->rank;
    ((Struct_140397a30_this*)this)->applied = 1;  // src: GUESS (medium) sets the "updated" flag on self
    return 0;
}
