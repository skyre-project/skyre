// CombatBehaviorTreeCombat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeCombat.h
#include "types/CombatBehaviorTreeCombat.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

using namespace combat_tree;

// sub_140874a00  name: CombatBehaviorTreeCombat::Initialize  // src: FO4_PDB (CombatBehaviorTreeCombat::Initialize, vtable sim 0.72)
// The root of all fighting: the legs and the hands work side by side.
void CombatBehaviorTreeCombat::Initialize() {
    SKD_FN(140874a00);
    this->CreateTree(
        Branch("Combat Parallel", Parallel())[Branch("Movement Link", CombatBehaviorTree_CreateLink("Movement")) + Branch("Action Link", CombatBehaviorTree_CreateLink("Action"))]
            .Root());
}
