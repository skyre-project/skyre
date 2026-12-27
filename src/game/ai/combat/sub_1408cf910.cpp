// name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// sub_1408cf910: thread-safe static init returning cached hash of "CombatPathingRequestGeneric".
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void) throw(...);  // 140861130: CombatPathingSearchPolicyStandard_GetTypeId
extern "C" int CombatPathingGoalPolicySearch_GetClassType() throw(...);  // 1408cfa70: GetCachedCombatValue
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode) throw(...);  // 140ce2240: BSCRC32::Calculate
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" char DAT_141954428[];
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432556b0;
extern "C" unsigned DAT_1432556ac;

namespace {
// CRC32 of a class-name string.
unsigned CombatPathingRequestGeneric_HashName_1408cf910(const char* name) {
    unsigned hash = 0;
    BSCRC32_GenerateCRC_e2240(&hash, name, 0);
    return hash;
}

// The cached key: the name hash combined with the two other keys.
unsigned CombatPathingRequestGeneric_ComputeKey_1408cf910() {
    const unsigned name = CombatPathingRequestGeneric_HashName_1408cf910(str_CombatPathingRequestGeneric);
    return CombatNavmeshSearch_GetSearchPolicy() ^ CombatPathingGoalPolicySearch_GetClassType() ^ name;
}
}

// body: MUDCRAB (unmapped/support/Obj8cf910.cpp)
extern "C" unsigned sub_1408cf910(void) throw(...) {
    static const unsigned key = CombatPathingRequestGeneric_ComputeKey_1408cf910();
    return key;
}
