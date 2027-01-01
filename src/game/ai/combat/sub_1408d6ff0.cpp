// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// Magic-static init: nested TLS-gated once-inits; combines three cached type-name hashes into DAT_14325581c.
#include "combat_type_hashes.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" unsigned CombatPathingGoalPolicyFindCover_GetClassType(void);  // 1408d71e0

namespace {
__forceinline unsigned RequestHash() {
    static const unsigned type = BSCRC32_Hash("CombatPathRequestHover") ^ CombatPathingGoalPolicyFindCover_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy();
    return type;
}
}

extern "C" unsigned sub_1408d6ff0(void) throw(...) {
    static const unsigned type = RequestHash() ^ CombatPathDestinationNoneHash() ^ BSCRC32_Hash("CombatPathT");
    return type;
}
