// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@)
// sub_14089d6f0: TLS-guarded lazy init of a hashed value (CombatPathingRequestGeneric); returns cached dword.
#include "static_name_hash.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130: CombatPathingSearchPolicyStandard_GetTypeId
extern "C" unsigned CombatPathingGoalPolicyFlankDistant_GetClassType(void);  // 14089d930: GetCombatPathingGoalPolicyFlankDistant

extern "C" unsigned sub_14089d6f0(void) throw(...) {
    static const unsigned type = BSCRC32_HashInline("CombatPathingRequestGeneric") ^ CombatPathingGoalPolicyFlankDistant_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy();
    return type;
}
