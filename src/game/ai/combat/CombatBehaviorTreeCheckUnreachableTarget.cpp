// CombatBehaviorTreeCheckUnreachableTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeCheckUnreachableTarget.h
#include "types/CombatBehaviorTreeCheckUnreachableTarget.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

extern "C" char vtbl_1419639d8[];  // CombatBehaviorCheckUnreachableTarget

using namespace combat_tree;

// sub_1408bcd80  name: CombatBehaviorTreeCheckUnreachableTarget::Initialize  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTree; 8 of 8 other sourced functions in this slot have the name)
// Watches all the time whether the target can be reached at all.
void CombatBehaviorTreeCheckUnreachableTarget::BuildTree() {
    SKD_FN(1408bcd80);
    this->CreateTree(
        Branch(str_Empty_19, Repeat())[Branch("Check Unreachable Target", Node(vtbl_1419639d8))]
            .Root());
}
