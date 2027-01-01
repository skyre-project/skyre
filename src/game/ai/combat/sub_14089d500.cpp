// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@)
// Magic-static accessor: CombatPathT type key = hash("CombatPathRequestHover") ^ A ^ B(sub_140861130) ^ hash("CombatPathDestinationLocation") ^ hash("CombatPathT"), nested init guards.
#include "combat_type_hashes.h"
#include "global_names.h"  // global names

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" unsigned CombatPathingGoalPolicyFlankDistant_GetClassType(void);  // 14089d930

namespace {
__forceinline unsigned RequestHash() {
    static const unsigned type = BSCRC32_Hash("CombatPathRequestHover") ^ CombatPathingGoalPolicyFlankDistant_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy();
    return type;
}
}

extern "C" unsigned sub_14089d500(void) throw(...) {
    static const unsigned type = RequestHash() ^ CombatPathDestinationLocationHash() ^ BSCRC32_Hash("CombatPathT");
    return type;
}
