// CombatBehaviorTreeRangedMovement: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeRangedMovement.h
#include "types/CombatBehaviorTreeRangedMovement.h"
#include "types/Actor.h"
#include "types/CombatBehaviorTree.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include "combat_tree_builder.h"
#include "global_names.h"
extern "C" void* CombatBehaviorTree_CreateLink(const char* treeName);  // 1408740f0: a node that runs another tree
extern "C" void* CombatBehaviorFallbackSelector_Create();  // 1408879b0
extern "C" void* CombatBehaviorChildSelector_Create();  // 1408c5860
extern "C" void* CombatBehaviorCircle_Create();  // 1408c58f0
extern "C" void* CombatBehaviorStrafe_Create();  // 1408c5980
extern "C" void CombatBehaviorContextRangedMovement_CheckOutOfRange();  // 1408c3e70
extern "C" float CombatAIFormulas_CalcStrafeChance(Actor* attacker);  // 1408f3650: the combat style's chance to strafe
extern "C" bool IMovementState_CanStrafe(long long* movementState);  // 1411d69f0
extern "C" char vtbl_1418ed270[];  // CombatBehaviorRepeat
extern "C" char vtbl_1418ed490[];  // CombatBehaviorIdle, for a time
extern "C" char vtbl_14195b290[];  // value: a fixed number
extern "C" char vtbl_141964370[];  // CombatBehaviorContextRangedMovement
extern "C" char vtbl_141964420[];  // CombatBehaviorMaintainOptimalRange
extern "C" char vtbl_141964528[];  // value: a member function of the context
extern "C" char vtbl_141964588[];  // value: a member function of the actor's movement state

namespace {
using namespace combat_tree;

// The nodes that the tree has twice, for both distances.
__forceinline Branch Idle() { return Branch("Ranged Movement Idle", Node(vtbl_1418ed490, 0.25f)); }
__forceinline Branch Circle() { return Valued("Circle", CombatBehaviorCircle_Create(), vtbl_14195b290, 1); }
__forceinline Branch Strafe() { return Valued("Strafe", CombatBehaviorStrafe_Create(), vtbl_141964588, Function{&IMovementState_CanStrafe}); }
__forceinline Branch StrafeSelector() {
    const FunctionAndArgument chance = {&CombatAIFormulas_CalcStrafeChance};
    return Branch("Strafe Selector", &chance, CombatBehaviorChildSelector_Create());
}
__forceinline Branch FindAttackLocation() { return Branch("Find Attack Location", CombatBehaviorTree_CreateLink("FindAttackLocation")); }
__forceinline Branch UseCover() { return Branch("Use Cover", CombatBehaviorTree_CreateLink("UseCover")); }

}  // namespace

// sub_1408c4bd0  name: CombatBehaviorTreeRangedMovement::Initialize  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTree; 8 of 8 other sourced functions in this slot have the name)
// The tree of a fighter with a bow or a staff: out of range it looks for cover or a place to attack from and keeps its distance; in range it
// also circles and strafes.
void CombatBehaviorTreeRangedMovement::BuildTree() {
    SKD_FN(1408c4bd0);
    this->CreateTree(
        Branch("Ranged Movement Context", Node(vtbl_141964370))[Branch("Ranged Movement Repeat", Node(vtbl_1418ed270))[Branch("Ranged Movement Selector", CombatBehaviorChildSelector_Create())[Valued("Out of Range Movement Selector", CombatBehaviorFallbackSelector_Create(), vtbl_141964528,
                                                                                                                                                                                                       Function{&CombatBehaviorContextRangedMovement_CheckOutOfRange})[UseCover() + FindAttackLocation() + Branch("Maintain Optimal Range", Node(vtbl_141964420)) + StrafeSelector()[Strafe() + Circle()] + Idle()] +
                                                                                                                                                                                                Valued("In Range Movement Selector", CombatBehaviorFallbackSelector_Create(), vtbl_14195b290, 1)[UseCover() + FindAttackLocation() + StrafeSelector()[Strafe() + Circle()] + Idle()]]]]
            .Root());
}
