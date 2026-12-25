// CombatBehaviorTreeFlankingMovement: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeFlankingMovement.h
#include "types/CombatBehaviorTreeFlankingMovement.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

extern "C" void CombatBehaviorContextFlankingMovement_CheckShouldStalk();  // 140896ce0
extern "C" char vtbl_14195d7c0[];  // CombatBehaviorContextFlankingMovement
extern "C" char vtbl_14195d870[];  // CombatBehaviorStalk
extern "C" char vtbl_14195d920[];  // CombatBehaviorFlank
extern "C" char vtbl_14195d9d0[];  // CombatBehaviorChase
extern "C" char vtbl_14195da80[];  // CombatBehaviorFlankDistant
extern "C" char vtbl_14195db30[];  // CombatBehaviorWatchTarget, with float
extern "C" char vtbl_14195db88[];  // condition: a bool of CombatBehaviorContextFlankingMovement

using namespace combat_tree;

// sub_140899130  name: CombatBehaviorTreeFlankingMovement::Initialize  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTree; 8 of 8 other sourced functions in this slot have the name)
// How a fighter moves who comes from the side, a wolf for example: stalk the target first, then flank it, run after it, or keep an eye on it.
void CombatBehaviorTreeFlankingMovement::BuildTree() {
    SKD_FN(140899130);
    this->CreateTree(
        Branch("Flanking Movement Context", Node(vtbl_14195d7c0))[Branch("Flank Repeat", Repeat())[Branch("Flank Sequence", Sequence())[Conditional("Stalk", Node(vtbl_14195d870), vtbl_14195db88, Function{&CombatBehaviorContextFlankingMovement_CheckShouldStalk}, false) + Branch("Flank Selector", FallbackSelector())[Branch("Flank", Node(vtbl_14195d920)) + Branch("Chase", Node(vtbl_14195d9d0)) + Branch("Flank Distant", Node(vtbl_14195da80)) + Branch("Watch Target", Node(vtbl_14195db30, 1.0f))]]]]
            .Root());
}
