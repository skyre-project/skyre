// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@)
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// sub_1408d7130: thread-safe lazy cache of a 32-bit hash (TLS-gated fast path, one-time init)
// Known callees: sub_140861130 = CombatPathingSearchPolicyStandard_GetTypeId, sub_1408d71e0 = GetCombatPathingGoalPolicyFindCoverId, sub_140ce2240 = BSCRC32::Calculate
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void) throw(...);  // 140861130
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode) throw(...);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int CombatPathingGoalPolicyFindCover_GetClassType(void) throw(...);  // 1408d71e0
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143255818;
extern "C" int DAT_143255814;
extern "C" char DAT_141954428[];

namespace {
inline unsigned HashName_8d7130(const char* name) {
    unsigned hash = 0;
    BSCRC32_GenerateCRC_e2240(&hash, name, 0);
    return hash;
}
// the type id: the name's hash combined with the search and goal policy ids
inline unsigned Compute_1408d7130() {
    const unsigned name = HashName_8d7130(str_CombatPathingRequestGeneric);
    return CombatPathingGoalPolicyFindCover_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy() ^ name;
}
}

// body: MUDCRAB (unmapped/support/Obj8d7130.cpp)
extern "C" unsigned sub_1408d7130(void) throw(...) {
    static const unsigned id = Compute_1408d7130();
    return id;
}
