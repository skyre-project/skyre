// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@)
#include "combat_type_hashes.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_140860eb0: lazy-init of CombatPath hash words guarded by per-thread TLS counters; returns DAT_143254b10.
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" unsigned CombatPathingGoalPolicyFindTargetLocation_GetClassType(void);  // 1408610a0

namespace {
__forceinline unsigned RequestHash() {
    static const unsigned type = BSCRC32_Hash("CombatPathRequestHover") ^ CombatPathingGoalPolicyFindTargetLocation_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy();
    return type;
}
}

extern "C" unsigned sub_140860eb0() throw(...) {
    static const unsigned type = RequestHash() ^ CombatPathDestinationRefHash() ^ BSCRC32_Hash("CombatPathT");
    return type;
}
