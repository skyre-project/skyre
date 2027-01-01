// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408926f0: TLS-per-thread-gated lazy init of combat-path hash guards; returns cached dword at DAT_143254fec.
#include "combat_type_hashes.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130: CombatPathingSearchPolicyStandard_GetTypeId
extern "C" unsigned CombatPathingGoalPolicyFindAttackLocation_GetClassType(void);  // 1408928e0: CombatPathingGoalPolicyFindAttackLocation

namespace {
__forceinline unsigned RequestHash() {
    static const unsigned type = BSCRC32_Hash("CombatPathRequestHover") ^ CombatPathingGoalPolicyFindAttackLocation_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy();
    return type;
}
}

extern "C" unsigned sub_1408926f0(void) throw(...) {
    static const unsigned type = RequestHash() ^ CombatPathDestinationNoneHash() ^ BSCRC32_Hash("CombatPathT");
    return type;
}
