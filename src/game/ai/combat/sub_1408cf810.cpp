// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408cf810: lazy-initialised combat path hash, cached per-thread generation check with two guards.
#include "combat_type_hashes.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" unsigned GetCombatPathDestinationNoneID(void);  // 1408a7cc0
extern "C" int CombatPathingGoalPolicySearchWander_GetClassType(void);  // 1408cfb00

namespace {
__forceinline unsigned RequestHash() {
    static const unsigned type = BSCRC32_Hash("CombatPathRequestHover") ^ CombatPathingGoalPolicySearchWander_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy();
    return type;
}
}

extern "C" unsigned sub_1408cf810(void) throw(...) {
    static const unsigned type = RequestHash() ^ GetCombatPathDestinationNoneID() ^ BSCRC32_Hash("CombatPathT");
    return type;
}
