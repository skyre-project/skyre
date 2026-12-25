// CombatBehaviorTreeCloseMovement: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeCloseMovement.h
#include "types/CombatBehaviorTreeCloseMovement.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

struct Actor;
extern "C" void CombatBehaviorContextCloseMovement_CheckOutOfRange_82350();  // 140882350
extern "C" void CombatBehaviorContextCloseMovement_CheckOutOfRange_82580();  // 140882580
extern "C" void CombatBehaviorContextCloseMovement_CheckShouldFallbackToRanged();  // 140882920
extern "C" void* CombatBehaviorFallbackSelector_Create();  // 1408879b0
extern "C" void* CombatBehaviorSurround_Create();  // 140887a40
extern "C" void CombatAIFormulas_CalcFallbackChance(char*);  // 1408f1e00
extern "C" void CombatAIFormulas_CalcCircleChance(Actor*);  // 1408f1ec0
extern "C" void GetSetting_fCombatBackoffChance();  // 1408f2080
extern "C" void CombatAIFormulas_CalcCircleDistantChance();  // 1408f2090
extern "C" char vtbl_1418ed530[];  // condition: the chance from a float function of the attacker
extern "C" char vtbl_14195aa78[];  // CombatBehaviorContextCloseMovement
extern "C" char vtbl_14195ab28[];  // CombatBehaviorChildSelector<ConditionalChildSelector>
extern "C" char vtbl_14195abd8[];  // CombatBehaviorFallbackToRanged
extern "C" char vtbl_14195ac88[];  // CombatBehaviorAdvance
extern "C" char vtbl_14195ade8[];  // CombatBehaviorCircleDistant
extern "C" char vtbl_14195ae98[];  // CombatBehaviorReposition
extern "C" char vtbl_14195af48[];  // CombatBehaviorChildSelector<RandomValueChildSelector>
extern "C" char vtbl_14195aff8[];  // CombatBehaviorFallback
extern "C" char vtbl_14195b0a8[];  // CombatBehaviorCircle
extern "C" char vtbl_14195b158[];  // CombatBehaviorBackoff
extern "C" char vtbl_14195b1d8[];  // value: a bool of CombatBehaviorContextCloseMovement
extern "C" char vtbl_14195b238[];  // condition: a bool of CombatBehaviorContextCloseMovement
extern "C" char vtbl_14195b290[];  // value: int
extern "C" char vtbl_14195b350[];  // value: a float function of the attacker
extern "C" char vtbl_14195b3b0[];  // condition: the chance from a float function

using namespace combat_tree;

// sub_140885fa0  name: CombatBehaviorTreeCloseMovement::Initialize  // src: GUESS (confidence: high) (vtbl slot 0 Initialize; builds close-movement tree and hands root to sub_1408741b0)
// How a fighter moves who strikes from near. Too far away: step back for a comrade with a bow, advance or surround the target, or circle at a
// distance. In the wrong place: take a better one. In range: fall back or circle, by chance, or back off.
void CombatBehaviorTreeCloseMovement::Initialize() {
    SKD_FN(140885fa0);
    this->CreateTree(
        Branch("Close Movement Context", Node(vtbl_14195aa78))[Branch("Movement Repeat", Repeat())[Branch("Movement Selector", Node(vtbl_14195ab28))[Valued("Out of Range Movement Selector", CombatBehaviorFallbackSelector_Create(),
                                                                                                                                                            vtbl_14195b1d8, Function{&CombatBehaviorContextCloseMovement_CheckOutOfRange_82350})[Conditional("Fallback To Ranged", Node(vtbl_14195abd8), vtbl_14195b238, Function{&CombatBehaviorContextCloseMovement_CheckShouldFallbackToRanged}, true) + Branch("Advance", Node(vtbl_14195ac88)) + Branch("Surround", CombatBehaviorSurround_Create()) + WithChance("Circle Distant", Node(vtbl_14195ade8), vtbl_1418ed530, FunctionAndArgument{&CombatAIFormulas_CalcCircleDistantChance}) + Branch("Close Movement Idle", Idle(0.25f))] +
                                                                                                                                                     Valued("Out of Position Movement Selector", CombatBehaviorFallbackSelector_Create(), vtbl_14195b1d8, Function{&CombatBehaviorContextCloseMovement_CheckOutOfRange_82580})[Branch("Reposition", Node(vtbl_14195ae98)) + Branch("Surround", CombatBehaviorSurround_Create()) + Branch("Close Movement Idle", Idle(0.25f))] + Valued("In Range Movement Selector", CombatBehaviorFallbackSelector_Create(), vtbl_14195b290, 1)[Branch("Fallback/Circle Selector", Node(vtbl_14195af48))[Valued("Fallback", Node(vtbl_14195aff8), vtbl_14195b350, FunctionAndArgument{&CombatAIFormulas_CalcFallbackChance}) + Valued("Circle", Node(vtbl_14195b0a8), vtbl_14195b350, FunctionAndArgument{&CombatAIFormulas_CalcCircleChance})] + WithChance("Backoff", Node(vtbl_14195b158), vtbl_14195b3b0, Function{&GetSetting_fCombatBackoffChance}) + Branch("Close Movement Idle", Idle(0.25f))]]]]
            .Root());
}
