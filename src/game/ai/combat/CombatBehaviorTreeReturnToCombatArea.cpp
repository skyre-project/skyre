// CombatBehaviorTreeReturnToCombatArea: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeReturnToCombatArea.h
#include "types/CombatBehaviorTreeReturnToCombatArea.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

extern "C" char vtbl_141963a88[];  // CombatBehaviorReturnToCombatArea

using namespace combat_tree;

// sub_1408bcf40  name: CombatBehaviorTreeReturnToCombatArea::Initialize  // src: FO4_PDB (CombatBehaviorTreeReturnToCombatArea::Initialize, vtable sim 0.81)
// Goes back to the area the fight shall stay in.
void CombatBehaviorTreeReturnToCombatArea::Initialize() {
    SKD_FN(1408bcf40);
    this->CreateTree(
        Branch("Return To Combat Area", Node(vtbl_141963a88))
            .Root());
}
