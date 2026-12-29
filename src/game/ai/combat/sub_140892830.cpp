// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
// One-time guarded init of a cached 32-bit value (CombatPathingRequestGeneric key), TLS-guarded.
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void) throw(...);  // 140861130
extern "C" unsigned CombatPathingGoalPolicyFindAttackLocation_GetClassType(void) throw(...);  // 1408928e0
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode) throw(...);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard) throw(...);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard) throw(...);  // 1415a7d0c
extern "C" char DAT_141954428[];
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254fe8;
extern "C" unsigned DAT_143254fe4;

namespace {
// the hash of the request's name
inline unsigned NameHash_140892830(const char* name) {
    unsigned hash = 0;
    BSCRC32_GenerateCRC_e2240(&hash, name, 0);
    return hash;
}
// the key: the name's hash combined with the two other keys
inline unsigned ComputeKey_140892830() {
    const unsigned name = NameHash_140892830(str_CombatPathingRequestGeneric);
    return CombatPathingGoalPolicyFindAttackLocation_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy() ^ name;
}
}

// body: MUDCRAB (unmapped/support/Obj892830.cpp)
extern "C" unsigned sub_140892830(void) throw(...) {
    static const unsigned key = ComputeKey_140892830();
    return key;
}
