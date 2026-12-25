// name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// sub_1408cf910: thread-safe static init returning cached hash of "CombatPathingRequestGeneric".
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130: CombatPathingSearchPolicyStandard_GetTypeId
extern "C" int CombatPathingGoalPolicySearch_GetClassType();  // 1408cfa70: GetCachedCombatValue
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240: BSCRC32::Calculate
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" char DAT_141954428[];
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432556b0;
extern "C" unsigned DAT_1432556ac;

extern "C" unsigned sub_1408cf910(void) {
    try {
        unsigned long long threadEnvBlock = __readgsqword(0x58);  // src: GUESS (medium) TEB pointer read from gs:[0x58]
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) index into the TLS slot array
        unsigned slotOffset = 0x2a08;  // src: GUESS (low) offset of this module's slot within the TLS block
        char* tlsBlock = ((char**)threadEnvBlock)[tlsIndex];  // src: GUESS (medium) per-thread TLS block
        // Fast path: the init generation is already complete for this thread.
        if (CombatPathingRequestGeneric_GetType_cf910_guard <= *(int*)(tlsBlock + slotOffset))
            return CombatPathingRequestGeneric_GetType_cf910_static_int;
        crt_Init_thread_header(&CombatPathingRequestGeneric_GetType_cf910_guard);
        if (CombatPathingRequestGeneric_GetType_cf910_guard != -1)
            return CombatPathingRequestGeneric_GetType_cf910_static_int;
        unsigned hashSeedPart = 0;  // src: GUESS (low) output of the string hashing call
        BSCRC32_GenerateCRC_e2240(&hashSeedPart, str_CombatPathingRequestGeneric, 0);  // CRC32 of the class-name string
        unsigned hashPartA = hashSeedPart;  // src: GUESS (low) first hash component
        unsigned hashPartB = CombatPathingGoalPolicySearch_GetClassType();  // src: GUESS (low) second hash component
        CombatPathingRequestGeneric_GetType_cf910_static_int = hashPartA ^ CombatNavmeshSearch_GetSearchPolicy() ^ hashPartB;
        crt_Init_thread_footer(&CombatPathingRequestGeneric_GetType_cf910_guard);
        return CombatPathingRequestGeneric_GetType_cf910_static_int;
    } catch (...) {
        throw;
    }
}
