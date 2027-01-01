// CombatPathingGoalPolicyFlee: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyFlee.h
#include "static_name_hash.h"
#include "types/CombatPathingGoalPolicyFlee.h"
#include <intrin.h>
#include "global_names.h"  // global names

// sub_1408a7dd0  name: CombatPathingGoalPolicyFlee::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicyFlee@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// Thread-safe function-local static init: returns cached int for "CombatPathingGoalPolicyFlee" policy id.
// static
int CombatPathingGoalPolicyFlee::GetClassType() {
    SKD_FN(1408a7dd0);
    static const unsigned type = BSCRC32_HashInline("CombatPathingGoalPolicyFlee");
    return type;
}
