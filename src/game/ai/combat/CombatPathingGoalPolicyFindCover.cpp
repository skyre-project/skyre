// CombatPathingGoalPolicyFindCover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyFindCover.h
#include "static_name_hash.h"
#include "types/CombatPathingGoalPolicyFindCover.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// sub_1408d71e0  name: CombatPathingGoalPolicyFindCover::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicyFindCover@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// Thread-safe static local: returns cached id for "CombatPathingGoalPolicyFindCover", initialising once.
// static
int CombatPathingGoalPolicyFindCover::GetClassType() {
    SKD_FN(1408d71e0);
    static const unsigned type = BSCRC32_HashInline("CombatPathingGoalPolicyFindCover");
    return type;
}
