// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@)
// Lazily computes and caches a per-TLS-slot-guarded hash of "CombatPathingRequestGeneric" (thread-safe once-init).
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int DAT_143255560;
extern "C" int DAT_14325555c;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141954428[];

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void) throw(...);  // 140861130
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode) throw(...);  // 140ce2240
extern "C" unsigned CombatPathingGoalPolicyExitWater_GetClassType(void) throw(...);  // 1408c2230

namespace {
__forceinline unsigned HashName_1408c2050(const char* name) {
    unsigned hash = 0;
    BSCRC32_GenerateCRC_e2240(&hash, name, 0);
    return hash;
}
// The key: the name's hash combined with the two other ids.
__forceinline unsigned ComputeType_1408c2050() {
    const unsigned name = HashName_1408c2050(str_CombatPathingRequestGeneric);
    return CombatPathingGoalPolicyExitWater_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy() ^ name;
}
}

// body: MUDCRAB (unmapped/support/Obj8c2050.cpp)
extern "C" unsigned int sub_1408c2050() throw(...) {
    static const unsigned int type = ComputeType_1408c2050();
    return type;
}
