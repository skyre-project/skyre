// CombatBehaviorTreeFindAttackLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeFindAttackLocation.h
#include "types/CombatBehaviorTreeFindAttackLocation.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

extern "C" float AITimer_QTimer();  // 140892e90
extern "C" char DAT_1420b9e90[];
extern "C" char vtbl_14195c168[];  // CombatBehaviorContextFindAttackLocation
extern "C" char vtbl_14195c218[];  // CombatBehaviorFindLateralAttackLocation
extern "C" char vtbl_14195c2c8[];  // CombatBehaviorFindAttackLocation
extern "C" char vtbl_14195c378[];  // CombatBehaviorFindAllyAttackLocation
extern "C" char vtbl_14195c428[];  // CombatBehaviorSetBlackboardData, with CombatBlackboardKey<AITimeStamp> *, a float function

using namespace combat_tree;

// sub_14088ec40  name: CombatBehaviorTreeFindAttackLocation::Initialize  // src: FO4_PDB (CombatBehaviorTreeFindAttackLocation::Initialize, vtable sim 0.69)
// Looks for a place to shoot from: beside the present one, anywhere, or near an ally; if there is none, notes the time, so that it isn't tried
// again at once.
void CombatBehaviorTreeFindAttackLocation::Initialize() {
    SKD_FN(14088ec40);
    this->CreateTree(
        Branch("Find Attack Location Context", Node(vtbl_14195c168))[Branch("Find Attack Location Selector", FallbackSelector())[Branch("Find Lateral Attack Location", Node(vtbl_14195c218)) + Branch("Find Attack Location", Node(vtbl_14195c2c8)) + Branch("Find Ally Attack Location", Node(vtbl_14195c378)) + Branch("Set Failed Timestamp", Node(vtbl_14195c428, Both((const void*)g_CombatBlackboardKey_AITimeStamp_2, (const void*)&AITimer_QTimer)))]]
            .Root());
}
