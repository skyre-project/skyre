// CombatBehaviorTreeUseCover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeUseCover.h
#include "types/CombatBehaviorTreeUseCover.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"  // global names

extern "C" void* CombatBehaviorSequence_Create();  // 140878770
extern "C" void CombatBehaviorContextCover_CheckCoverLocation(void*);  // 1408d3180
extern "C" char DAT_143255838[];  // the blackboard flag that says the fighter is behind cover; src: GUESS (medium)
extern "C" char vtbl_14195f8e0[];  // CombatBehaviorEnableBlackboardFlag, with CombatBlackboardFlag *
extern "C" char vtbl_141960d38[];  // CombatBehaviorRepeat, with CombatBehaviorRepeat::FLAGS
extern "C" char vtbl_141966fb0[];  // CombatBehaviorContextCover
extern "C" char vtbl_141967060[];  // CombatBehaviorFindCover
extern "C" char vtbl_1419670b8[];  // CombatBehaviorRepeat, with float, CombatBehaviorRepeat::FLAGS
extern "C" char vtbl_141967110[];  // calls a bool of CombatBehaviorContextCover
extern "C" char vtbl_1419671c0[];  // CombatBehaviorWaitBehindCover
extern "C" char vtbl_141967270[];  // CombatBehaviorAttackFromCover

using namespace combat_tree;

// sub_1408d4770  name: CombatBehaviorTreeUseCover::Initialize  // src: GUESS (confidence: medium) (vtbl slot Initialize, builds the cover tree and hands it to CreateTree)
// Fights from behind cover: find some, go there, then wait behind it and attack from it, again and again, for as long as it covers.
void CombatBehaviorTreeUseCover::Initialize() {
    SKD_FN(1408d4770);
    const Branch isStillCovered(Node(vtbl_141967110, Function{&CombatBehaviorContextCover_CheckCoverLocation}));
    this->CreateTree(
        Branch("Cover Context", Node(vtbl_141966fb0))[Branch("Find Cover Sequence", CombatBehaviorSequence_Create())[Branch("Find Cover", Node(vtbl_141967060)) + Branch("Enable Cover Flag", Node(vtbl_14195f8e0, (const void*)UsingCoverBlackboardFlag))[Branch("Use Cover Parallel", Parallel())[Branch(str_Empty_19, Node(vtbl_1419670b8, Both(0.5f, 1)))[isStillCovered] + Branch("Use Cover Repeat", Node(vtbl_141960d38, 1))[Branch("Use Cover Sequence", CombatBehaviorSequence_Create())[Branch("Wait Behind Cover", Node(vtbl_1419671c0)) + Branch("Attack From Cover", Node(vtbl_141967270))]]]]]]
            .Root());
}
