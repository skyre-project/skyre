// CombatBehaviorTreeRanged: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeRanged.h
#include "types/CombatBehaviorTreeRanged.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

struct Actor;
extern "C" char* CombatController_GetState(char* a);  // 14055fc90
extern "C" float sub_1408f3380(Actor* self);
extern "C" char vtbl_1418ed1c0[];  // CombatBehaviorContextRanged, from an item of CombatBehaviorEquipContext
extern "C" char vtbl_1418ed3d0[];  // CombatBehaviorRangedAttack
extern "C" char vtbl_1418ed530[];  // condition: the chance from a float function of the attacker

using namespace combat_tree;

// sub_14055e6f0  name: CombatBehaviorTreeRanged::Initialize  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTree; 8 of 8 other sourced functions in this slot have the name)
// The tree of a hand with a bow or crossbow: shoot with a chance that depends on the fighter, else wait a moment.
void CombatBehaviorTreeRanged::BuildTree() {
    SKD_FN(14055e6f0);
    this->CreateTree(
        Branch("Ranged Context", Node(vtbl_1418ed1c0, Function{&CombatController_GetState}))[Branch("Ranged Attack Repeat", Repeat())[Branch("Ranged Attack Selector", FallbackSelector())[WithChance("Ranged Attack", Node(vtbl_1418ed3d0), vtbl_1418ed530, FunctionAndArgument{&sub_1408f3380}) + Branch("Ranged Attack Idle", Idle(0.25f))]]]
            .Root());
}
