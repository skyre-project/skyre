// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@)
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1408a7c10: TLS-gated lazy init of a cached 32-bit hash (CombatPathingRequestGeneric).
extern "C" int DAT_143255198;
extern "C" int DAT_143255194;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141954428[];
extern "C" unsigned CombatPathingGoalPolicyFlee_GetClassType(void);  // 1408a7dd0
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_1408a7c10(void) {
    try {
        unsigned tlsSlotOffset = 0x2a08;  // src: GUESS (medium) (constant offset into per-thread block)
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index)
        char* tlsBlock = (char*)((void**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) (thread's TLS block)
        // Fast path: cached value is valid once the guard counter is in range.
        if (CombatPathingRequestGeneric_GetType_a7c10_guard <= *(int*)(tlsBlock + tlsSlotOffset))
            return CombatPathingRequestGeneric_GetType_a7c10_static_int;
        crt_Init_thread_header(&CombatPathingRequestGeneric_GetType_a7c10_guard);
        if (CombatPathingRequestGeneric_GetType_a7c10_guard != -1)
            return CombatPathingRequestGeneric_GetType_a7c10_static_int;
        unsigned hashSeed = 0;  // src: GUESS (low) (output of string hash via BSCRC32::Calculate)
        BSCRC32_GenerateCRC_e2240(&hashSeed, str_CombatPathingRequestGeneric, 0);
        unsigned keyHash = hashSeed;  // src: GUESS (low) (copy of seed hash)
        unsigned partHash = CombatPathingGoalPolicyFlee_GetClassType();  // src: GUESS (low) (second hash component, GetCombatPathingFleePolicyId)
        // Combine the seed hash with the search-policy type id and the flee-policy id.
        CombatPathingRequestGeneric_GetType_a7c10_static_int = keyHash ^ CombatNavmeshSearch_GetSearchPolicy() ^ partHash;  // sub_140861130 = CombatPathingSearchPolicyStandard_GetTypeId
        crt_Init_thread_footer(&CombatPathingRequestGeneric_GetType_a7c10_guard);
        return CombatPathingRequestGeneric_GetType_a7c10_static_int;
    } catch (...) {
        throw;
    }
}
