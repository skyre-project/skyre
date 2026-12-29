// CombatBehaviorTreeMelee: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeMelee.h
#include "types/CombatBehaviorTreeMelee.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

struct Actor;
extern "C" char* CombatController_GetState(char* a);  // 14055fc90
extern "C" float CombatAIFormulas_CalcMeleeAttackChance(Actor* a1, Actor* a2);  // 1408f2720
extern "C" float CombatAIFormulas_CalcSpecialAttackChance(Actor* self);  // 1408f2900
extern "C" char vtbl_1418ed530[];  // condition: the chance from a float function of the attacker
extern "C" char vtbl_141959ce8[];  // condition: the chance from a float function of the attacker and the target
extern "C" char vtbl_1419624b0[];  // CombatBehaviorContextMelee, from an item of CombatBehaviorEquipContext, CombatBehaviorContextMelee::ATTACK_TYPE
extern "C" char vtbl_141962560[];  // CombatBehaviorSpecialAttack
extern "C" char vtbl_141962610[];  // CombatBehaviorAttack

using namespace combat_tree;

// sub_1408b9ba0  name: CombatBehaviorTreeMelee::Initialize  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTree; 8 of 8 other sourced functions in this slot have the name)
// The tree of a hand with a weapon for near: now and then a power attack or another special one, or a plain one; else wait a moment.
void CombatBehaviorTreeMelee::BuildTree() {
    SKD_FN(1408b9ba0);
    this->CreateTree(
        Branch("Melee Context", Node(vtbl_1419624b0, FunctionAndNumber{&CombatController_GetState, 0}))[Branch("Attack Repeat", Repeat())[Branch("Attack Selector", FallbackSelector())[WithChance("Special Attack", Node(vtbl_141962560), vtbl_1418ed530, FunctionAndArgument{&CombatAIFormulas_CalcSpecialAttackChance}) + WithChance("Attack", Node(vtbl_141962610), vtbl_141959ce8, FunctionAndArgument{&CombatAIFormulas_CalcMeleeAttackChance}) + Branch("Attack Idle", Idle(0.25f))]]]
            .Root());
}
