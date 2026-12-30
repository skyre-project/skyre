// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@)
// Magic-static init: TLS-gated once-init of a type-name hash (CombatPathingRequest...), cached in DAT_143254b08.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143254b0c;
extern "C" unsigned DAT_143254b08;
extern "C" char DAT_141954428[];

extern "C" unsigned CombatPathingGoalPolicyFindTargetLocation_GetClassType(void) throw(...);  // 1408610a0
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void) throw(...);  // 140861130
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode) throw(...);  // 140ce2240
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

namespace {
__forceinline unsigned HashName(const char* name) {
    unsigned hash = 0;
    BSCRC32_GenerateCRC_e2240(&hash, name, 0);
    return hash;
}
// the key: the hash of the type name combined with the two other keys
__forceinline unsigned ComputeTypeKey() {
    const unsigned nameHash = HashName(str_CombatPathingRequestGeneric);
    return CombatPathingGoalPolicyFindTargetLocation_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy() ^ nameHash;
}
}

// body: MUDCRAB (unmapped/support/Obj860ff0.cpp)
extern "C" unsigned sub_140860ff0(void) throw(...) {
    static const unsigned key = ComputeTypeKey();
    return key;
}
