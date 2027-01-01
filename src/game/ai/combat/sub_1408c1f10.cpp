// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@)
// The object type of the return-to-combat-area path to a location.
#include "combat_type_hashes.h"
#include "global_names.h"  // global names

extern "C" unsigned int CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130: CombatPathingSearchPolicyStandard_GetTypeId
extern "C" int CombatPathingGoalPolicyReturnToCombatArea_GetClassType();  // 1408c22c0: GetReturnToCombatAreaPolicyId

namespace {
__forceinline unsigned ReturnToCombatAreaHoverType() {
    static const unsigned type = BSCRC32_Hash("CombatPathRequestHover") ^ CombatPathingGoalPolicyReturnToCombatArea_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy();
    return type;
}
}

extern "C" unsigned sub_1408c1f10(void) throw(...) {
    static const unsigned type = ReturnToCombatAreaHoverType() ^ CombatPathDestinationLocationHash() ^ BSCRC32_Hash("CombatPathT");
    return type;
}
