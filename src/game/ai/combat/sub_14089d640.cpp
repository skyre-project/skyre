// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
// Lazily computes and caches a TLS-guarded 32-bit hash of "CombatPathingRequestGeneric".
#include "global_names.h"  // global names

extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode) throw(...);  // 140ce2240: BSCRC32::Calculate
extern "C" int CombatPathingGoalPolicyFlank_GetClassType() throw(...);  // 14089d8a0: GetCombatPathingGoalPolicyFlankId
extern "C" int CombatPathingSearchPolicyFlank_GetClassType() throw(...);  // 14089d9c0: GetCombatPathingSearchPolicyFlank

namespace {
unsigned HashName(const char* name) {
    unsigned hash = 0;
    BSCRC32_GenerateCRC_e2240(&hash, name, 0);
    return hash;
}
unsigned ComputeType() {
    const unsigned name = HashName("CombatPathingRequestGeneric");
    return CombatPathingGoalPolicyFlank_GetClassType() ^ CombatPathingSearchPolicyFlank_GetClassType() ^ name;
}
}

// body: MUDCRAB (unmapped/support/Obj89d640.cpp)
extern "C" unsigned int sub_14089d640() throw(...) {
    static const unsigned type = ComputeType();
    return type;
}
