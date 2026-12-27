// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@)
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1408a7c10: TLS-gated lazy init of a cached 32-bit hash (CombatPathingRequestGeneric).
extern "C" int DAT_143255198;
extern "C" int DAT_143255194;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141954428[];
extern "C" unsigned CombatPathingGoalPolicyFlee_GetClassType(void) throw(...);  // 1408a7dd0
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void) throw(...);  // 140861130
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode) throw(...);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

namespace {
inline unsigned HashName_8a7c10(const char* name) {
    unsigned hash = 0;
    BSCRC32_GenerateCRC_e2240(&hash, name, 0);
    return hash;
}
// the type id: the name's hash combined with the search and goal policy ids
inline unsigned Compute_1408a7c10() {
    const unsigned name = HashName_8a7c10(str_CombatPathingRequestGeneric);
    return CombatPathingGoalPolicyFlee_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy() ^ name;
}
}

// body: MUDCRAB (unmapped/support/Obj8a7c10.cpp)
extern "C" unsigned sub_1408a7c10(void) throw(...) {
    static const unsigned id = Compute_1408a7c10();
    return id;
}
