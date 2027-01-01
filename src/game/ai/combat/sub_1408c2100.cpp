// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
// sub_1408c2100: TLS-epoch-gated lazy init returning cached XOR hash (CombatPathingRequestGeneric).
#include "static_name_hash.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" int CombatPathingGoalPolicyReturnToCombatArea_GetClassType();  // 1408c22c0

extern "C" char DAT_141954428[];

extern "C" unsigned sub_1408c2100() throw(...) {
    static const unsigned type = BSCRC32_HashInline("CombatPathingRequestGeneric") ^ CombatPathingGoalPolicyReturnToCombatArea_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy();
    return type;
}
