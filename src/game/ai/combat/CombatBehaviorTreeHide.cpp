// CombatBehaviorTreeHide: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeHide.h
#include "types/CombatBehaviorTreeHide.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

extern "C" void* CombatBehaviorSequence_Create();  // 140878770
extern "C" void* CombatBehaviorRepeat_Create();  // 14087bf20
extern "C" void* CombatBehaviorFallbackSelector_Create();  // 1408879b0
extern "C" void* CombatBehaviorTreeNode_Create_a5ed0();  // 1408a5ed0
extern "C" void* CombatBehaviorFleeToCover_Create();  // 1408a5f60
extern "C" void* CombatBehaviorTreeNode_Create_a5ff0();  // 1408a5ff0
extern "C" void* CombatBehaviorParallel_Create();  // 1408a6080
extern "C" void* CombatBehaviorTrackTarget_Create();  // 1408a6110
extern "C" char DAT_1432551d8;
extern "C" char vtbl_14195f830[];  // CombatBehaviorContextHide
extern "C" char vtbl_14195f8e0[];  // CombatBehaviorEnableBlackboardFlag, with CombatBlackboardFlag *
extern "C" char vtbl_14195f990[];  // CombatBehaviorForceSuccess

using namespace combat_tree;

// sub_1408a1ce0  name: CombatBehaviorTreeHide::Initialize  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTree; 8 of 8 other sourced functions in this slot have the name)
// Hides behind cover or in another place and stays there, with an eye on the enemy.
void CombatBehaviorTreeHide::BuildTree() {
    SKD_FN(1408a1ce0);
    this->CreateTree(
        Branch("Hide Context", Node(vtbl_14195f830))[Branch("Enable Hiding Flag", Node(vtbl_14195f8e0, Function{&HidingBlackboardFlag}))[Branch("Hide Repeat", CombatBehaviorRepeat_Create())[Branch("Hide Sequence", CombatBehaviorSequence_Create())[Branch("Hide Selector", CombatBehaviorFallbackSelector_Create())[Branch("Hide Behind Cover", CombatBehaviorFleeToCover_Create()) + Branch("Find Hiding Place", CombatBehaviorTreeNode_Create_a5ed0()) + Branch("Force Success", Node(vtbl_14195f990))] + Branch("Hide Parallel", CombatBehaviorParallel_Create())[Branch("Track Target", CombatBehaviorTrackTarget_Create()) + Branch("Hide", CombatBehaviorTreeNode_Create_a5ff0())]]]]]
            .Root());
}
