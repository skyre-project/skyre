// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@)
// sub_14089d400: lazy per-thread-guarded init of CombatPath hash value (returns cached dword_A4).
#include "combat_type_hashes.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatPathingGoalPolicyFlank_GetClassType();  // 14089d8a0
extern "C" unsigned GetCombatPathDestinationRefID();  // 14089d820
extern "C" unsigned CombatPathingSearchPolicyFlank_GetClassType();  // 14089d9c0

namespace {
__forceinline unsigned RequestHash() {
    static const unsigned type = BSCRC32_Hash("CombatPathRequestHover") ^ CombatPathingGoalPolicyFlank_GetClassType() ^ CombatPathingSearchPolicyFlank_GetClassType();
    return type;
}
}

extern "C" unsigned sub_14089d400() throw(...) {
    static const unsigned type = RequestHash() ^ GetCombatPathDestinationRefID() ^ BSCRC32_Hash("CombatPathT");
    return type;
}
