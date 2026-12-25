// CombatBehaviorTreeExitWater: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeExitWater.h
#include "types/CombatBehaviorTreeExitWater.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

extern "C" char vtbl_141963b38[];  // CombatBehaviorExitWater

using namespace combat_tree;

// sub_1408bd190  name: CombatBehaviorTreeExitWater::Initialize  // src: GUESS (confidence: high) (vfunc 0 builder, vtbl slot 0)
// Gets out of the water.
void CombatBehaviorTreeExitWater::Initialize() {
    SKD_FN(1408bd190);
    this->CreateTree(
        Branch("Exit Water", Node(vtbl_141963b38))
            .Root());
}
