// CombatBehaviorTreeShout: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeShout.h
#include "types/CombatBehaviorTreeShout.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

extern "C" char* CombatController_GetState(char* a);  // 14055fc90
extern "C" void sub_1408d0fa0();
extern "C" char vtbl_1419663a0[];  // CombatBehaviorContextShout, from an item of CombatBehaviorEquipContext
extern "C" char vtbl_141966450[];  // CombatBehaviorCastShout
extern "C" char vtbl_1419664a8[];  // condition: the chance from a float of CombatBehaviorContextShout

using namespace combat_tree;

// sub_1408d1500  name: CombatBehaviorTreeShout::Initialize  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTree; 8 of 8 other sourced functions in this slot have the name)
// The tree of the voice: shout with a chance that the context computes, and be silent for a second after it; else wait a moment.
void CombatBehaviorTreeShout::BuildTree() {
    SKD_FN(1408d1500);
    this->CreateTree(
        Branch("Shout Context", Node(vtbl_1419663a0, Function{&CombatController_GetState}))[Branch("Cast Shout Repeat", Repeat())[Branch("Cast Shout Selector", FallbackSelector())[WithChance("Cast Shout Sequence", Sequence(), vtbl_1419664a8, Function{&sub_1408d0fa0})[Branch("Cast Shout", Node(vtbl_141966450)) + Branch("Cast Shout Wait", Idle(1.0f))] + Branch("Cast Shout Idle", Idle(0.25f))]]]
            .Root());
}
