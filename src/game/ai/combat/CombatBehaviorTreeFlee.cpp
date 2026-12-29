// CombatBehaviorTreeFlee: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeFlee.h
#include "types/CombatBehaviorTreeFlee.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

struct Actor;
extern "C" char CombatState_BoostConfidence(Actor* self);  // 140856a80
extern "C" void* CombatBehaviorSequence_Create();  // 140878770
extern "C" void* CombatBehaviorRepeat_Create();  // 14087bf20
extern "C" void* CombatBehaviorFallbackSelector_Create();  // 1408879b0
extern "C" char CombatBehaviorContextFlee_CheckShouldFlee();  // 14089edc0
extern "C" char CombatBehaviorContextFlee_StartFlee();  // 14089ef40
extern "C" void* CombatBehaviorTreeNode_Create_a5ed0();  // 1408a5ed0
extern "C" void* CombatBehaviorFleeToCover_Create();  // 1408a5f60
extern "C" void* CombatBehaviorTreeNode_Create_a5ff0();  // 1408a5ff0
extern "C" void* CombatBehaviorParallel_Create();  // 1408a6080
extern "C" void* CombatBehaviorTrackTarget_Create();  // 1408a6110
extern "C" char vtbl_14195f150[];  // CombatBehaviorContextFlee
extern "C" char vtbl_14195f1a8[];  // calls a bool of CombatBehaviorContextFlee
extern "C" char vtbl_14195f258[];  // CombatBehaviorFleeToAlly
extern "C" char vtbl_14195f308[];  // CombatBehaviorFleeThroughDoor
extern "C" char vtbl_14195f4c0[];  // CombatBehaviorFlee, with float
extern "C" char vtbl_14195f518[];  // calls not (a bool of CombatState)
extern "C" char vtbl_14195f678[];  // CombatBehaviorFaceAngle, with float, bool
extern "C" char vtbl_14195f780[];  // calls a bool of CombatState
extern "C" char vtbl_14195f9e8[];  // condition: a bool of CombatBehaviorContextFlee

using namespace combat_tree;

// sub_1408a1230  name: CombatBehaviorTreeFlee::Initialize  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTree; 8 of 8 other sourced functions in this slot have the name)
// Runs away: to an ally, through a door, behind cover, or just away, and in the end anywhere. Who can't get away takes heart again. Out of sight,
// hide and watch for the enemy; who finds no place to hide takes heart again too.
void CombatBehaviorTreeFlee::BuildTree() {
    SKD_FN(1408a1230);
    this->CreateTree(
        Branch("Flee Context", Node(vtbl_14195f150))[Branch("Flee Repeat", CombatBehaviorRepeat_Create())[Branch("Flee Sequence", CombatBehaviorSequence_Create())[Branch("Start Flee", Node(vtbl_14195f1a8, Function{&CombatBehaviorContextFlee_StartFlee})) + Conditional("Flee Selector", CombatBehaviorFallbackSelector_Create(), vtbl_14195f9e8, Function{&CombatBehaviorContextFlee_CheckShouldFlee}, false)[Branch("Flee To Ally", Node(vtbl_14195f258)) + Branch("Flee Through Door", Node(vtbl_14195f308)) + Branch("Flee To Cover", CombatBehaviorFleeToCover_Create()) + Branch("Flee", CombatBehaviorTreeNode_Create_a5ed0()) + Branch("Unrestricted Flee", Node(vtbl_14195f4c0, 1.0f)) + Branch("Boost Confidence", Node(vtbl_14195f518, Function{&CombatState_BoostConfidence}))] + Branch("Hide Parallel", CombatBehaviorParallel_Create())[Branch("Track Target", CombatBehaviorTrackTarget_Create()) + Branch("Turn Around", Node(vtbl_14195f678, Both(3.1415927f, true))) + Branch("Hide Selector", CombatBehaviorFallbackSelector_Create())[Branch("Hide", CombatBehaviorTreeNode_Create_a5ff0()) + Branch("Boost Confidence", Node(vtbl_14195f780, Function{&CombatState_BoostConfidence}))]]]]]
            .Root());
}
