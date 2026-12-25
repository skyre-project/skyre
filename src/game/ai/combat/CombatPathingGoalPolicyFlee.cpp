// CombatPathingGoalPolicyFlee: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyFlee.h
#include "types/CombatPathingGoalPolicyFlee.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
extern "C" int DAT_1432551d0;
extern "C" int DAT_1432551cc;
extern "C" unsigned int DAT_14369a278;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_1408a7dd0  name: CombatPathingGoalPolicyFlee::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicyFlee@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// Thread-safe function-local static init: returns cached int for "CombatPathingGoalPolicyFlee" policy id.
// static
int CombatPathingGoalPolicyFlee::GetClassType() {
    SKD_FN(1408a7dd0);
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for this thread's data block
        ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) per-thread data block
        // Fast path: init generation already complete, return cached id.
        if (CombatPathingGoalPolicyFlee_GetClassType_guard <= tlsData->initThreadEpoch)
            return CombatPathingGoalPolicyFlee_GetClassType_static_int;
        crt_Init_thread_header(&CombatPathingGoalPolicyFlee_GetClassType_guard);
        if (CombatPathingGoalPolicyFlee_GetClassType_guard != -1)
            return CombatPathingGoalPolicyFlee_GetClassType_static_int;
        unsigned policyId = 0;  // src: GUESS (high) receives the id from the policy lookup
        BSCRC32_GenerateCRC_e2240(&policyId, "CombatPathingGoalPolicyFlee", 0);
        CombatPathingGoalPolicyFlee_GetClassType_static_int = policyId;
        crt_Init_thread_footer(&CombatPathingGoalPolicyFlee_GetClassType_guard);
        return CombatPathingGoalPolicyFlee_GetClassType_static_int;
    } catch (...) {
        throw;
    }
}
