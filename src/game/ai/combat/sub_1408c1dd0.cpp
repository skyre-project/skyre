// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// Magic-static accessor: CombatPathT type key = hash("CombatPathRequestHover") ^ A ^ B(sub_140861130) ^ hash("CombatPathDestinationNone") ^ hash("CombatPathT"), nested init guards.
#include "combat_type_hashes.h"
#include "global_names.h"  // global names

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" unsigned CombatPathingGoalPolicyExitWater_GetClassType(void);  // 1408c2230

namespace {
__forceinline unsigned RequestHash() {
    static const unsigned type = BSCRC32_Hash("CombatPathRequestHover") ^ CombatPathingGoalPolicyExitWater_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy();
    return type;
}
}

extern "C" unsigned sub_1408c1dd0(void) throw(...) {
    static const unsigned type = RequestHash() ^ CombatPathDestinationNoneHash() ^ BSCRC32_Hash("CombatPathT");
    return type;
}
