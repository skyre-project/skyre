// CombatBehaviorTreeBlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeBlock.h
#include "types/CombatBehaviorTreeBlock.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

extern "C" char* CombatController_GetState(char* a);  // 14055fc90
extern "C" void* CombatBehaviorBash_Create();  // 140881210
extern "C" float sub_1408f2930(char* self);
extern "C" float sub_1408f2960(void* self);
extern "C" float CombatAIFormulas_CalcBashChance(void* a1, void* a2);  // 1408f2b20
extern "C" float CombatAIFormulas_CalcOffensiveBashChance(void* a1, void* a2);  // 1408f2b80
extern "C" char vtbl_141959a80[];  // CombatBehaviorContextBlock, from an item of CombatBehaviorEquipContext, CombatBehaviorContextMelee::ATTACK_TYPE
extern "C" char vtbl_141959b30[];  // CombatBehaviorBlockAttack
extern "C" char vtbl_141959c90[];  // CombatBehaviorBlock

using namespace combat_tree;

// sub_1408809c0  name: CombatBehaviorTreeBlock::Initialize  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTree; 8 of 8 other sourced functions in this slot have the name)
// The tree of a hand with a shield, or of a weapon that blocks: now and then block, strike from behind the shield or bash, each with a chance that
// depends on the fighter and the target; a bash can follow a block. Else wait a moment.
void CombatBehaviorTreeBlock::BuildContextBlock() {
    SKD_FN(1408809c0);
    this->CreateTree(
        Branch("Block Context", Node(vtbl_141959a80, FunctionAndNumber{&CombatController_GetState, 1}))[Branch("Block Repeat", Repeat())[Branch("Block Selector", FallbackSelector())[WithChance("Block Attack", Node(vtbl_141959b30), FunctionAndArgument{&sub_1408f2930})[WithChanceOfBoth("Bash", CombatBehaviorBash_Create(), FunctionAndArgument{&CombatAIFormulas_CalcBashChance})] + WithChanceOfBoth("Offensive Bash", CombatBehaviorBash_Create(), FunctionAndArgument{&CombatAIFormulas_CalcOffensiveBashChance}) + WithChance("Block", Node(vtbl_141959c90), FunctionAndArgument{&sub_1408f2960})[WithChanceOfBoth("Bash", CombatBehaviorBash_Create(), FunctionAndArgument{&CombatAIFormulas_CalcBashChance})] + Branch("Block Idle", Idle(0.25f))]]]
            .Root());
}
