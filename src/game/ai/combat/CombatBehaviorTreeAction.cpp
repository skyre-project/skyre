// CombatBehaviorTreeAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeAction.h
#include "types/CombatBehaviorTreeAction.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

extern "C" void* CombatBehaviorRepeat_Create();  // 14087bf20
extern "C" void sub_14087cd00();
extern "C" char vtbl_141958948[];  // CombatBehaviorAcquireResource, with BSFixedString, int
extern "C" char vtbl_1419589f8[];  // CombatBehaviorSpawnParallel, with unsigned int, CombatBehaviorParallel::FLAGS
extern "C" char vtbl_141958aa8[];  // CombatBehaviorEquipContext, from an unsigned int of CombatBehaviorThread

using namespace combat_tree;

// sub_14087a420  name: CombatBehaviorTreeAction::Initialize  // src: FO4_PDB (CombatBehaviorTreeAction::Initialize, vtable sim 0.69)
// What the hands do in a fight: they belong to this tree as long as nothing more important wants them, and four threads run side by side,
// one for each equipment slot, which pick their weapon or spell in the tree "ActionEquipmentSelector".
void CombatBehaviorTreeAction::Initialize() {
    SKD_FN(14087a420);
    this->CreateTree(
        Branch("Action Repeat", CombatBehaviorRepeat_Create())[HoldingResource("Acquire Action Resource", vtbl_141958948, "Action", 100)[Branch("Use Equipment Parallel", Node(vtbl_1419589f8, Both(4, 1)))[Branch("Equipment Slot Context", Node(vtbl_141958aa8, Function{&sub_14087cd00}))[Branch("Equipment Slot Action Link", CombatBehaviorTree_CreateLink("ActionEquipmentSelector"))]]]]
            .Root());
}
