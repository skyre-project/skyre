// CombatBehaviorTreeLowCombat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeLowCombat.h
#include "types/CombatBehaviorTreeLowCombat.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

struct Actor;
extern "C" bool CombatState_CheckShouldFlee(char* self);  // 140856ce0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(Actor* a, Actor* b);  // 14086a730
extern "C" bool sub_1408b3de0(char* a);
extern "C" unsigned int sub_1408b3ea0(char* a);
extern "C" float DAT_1420a5228;
extern "C" char vtbl_141960760[];  // CombatBehaviorDynamicSelector<ConditionalChildSelector>, with float
extern "C" char vtbl_141961370[];  // CombatBehaviorAttackLow
extern "C" char vtbl_141961420[];  // CombatBehaviorPursueTarget
extern "C" char vtbl_141961478[];  // value: a bool of CombatState
extern "C" char vtbl_1419614d8[];  // value: not (a bool of CombatState), and a float function of the attacker and the target less than a float
extern "C" char vtbl_141961538[];  // value: not (a bool of CombatState)
extern "C" char vtbl_141961598[];  // value: a bool of CombatGroup

using namespace combat_tree;

// sub_1408b31d0  name: CombatBehaviorTreeLowCombat::Initialize  // src: FO4_PDB (CombatBehaviorTreeLowCombat::Initialize, vtable sim 0.65)
// The tree of a fighter who is far from the player and therefore costs little: flee, attack if the target is near, go after it, or search it.
void CombatBehaviorTreeLowCombat::Initialize() {
    SKD_FN(1408b31d0);
    this->CreateTree(
        Branch("Low Combat Repeat", Repeat())[Branch("Low Combat Selector", Node(vtbl_141960760, 1.0f))[Valued("Flee", CombatBehaviorTree_CreateLink("Flee"), vtbl_141961478, Function{&CombatState_CheckShouldFlee}) + Valued("Attack", Node(vtbl_141961370), vtbl_1419614d8, Both(Function{&sub_1408b3ea0}, Both(FunctionAndArgument{&CombatUtilities_CalculateDistanceSquared_6a730}, fCombatLowMaxAttackDistance * fCombatLowMaxAttackDistance))) + Valued("Pursue", Node(vtbl_141961420), vtbl_141961538, Function{&sub_1408b3ea0}) + Valued("Search", CombatBehaviorTree_CreateLink("Search"), vtbl_141961598, Function{&sub_1408b3de0})]]
            .Root());
}
