// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408a7a60: thread-local-generation guarded lazy init returning cached unsigned value (CombatPath hash).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432551a4;
extern "C" int DAT_1432551a8;
extern "C" int DAT_1432551b4;
extern "C" int DAT_1432551b8;

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatPathDestinationNoneID(void);  // 1408a7cc0
extern "C" unsigned CombatPathingGoalPolicyFlee_GetClassType(void);  // 1408a7dd0

extern "C" unsigned sub_1408a7a60(void) {
    unsigned tlsSlot = g_tls_index;  // src: GUESS (low) (index into TLS pointer array)
    char* tls = (char*)__readgsqword(0x58);
    int* localGeneration = (int*)(*(char**)(tls + (unsigned long long)tlsSlot * 8) + 0x2a08);  // src: GUESS (medium) (per-thread generation at +0x2a08)
    if (CombatPathT_GetObjectType_a7a60_guard <= *localGeneration)
        return g_CombatPathT_GetObjectType_a7a60_int;
    try {
        crt_Init_thread_header(&CombatPathT_GetObjectType_a7a60_guard);
        if (CombatPathT_GetObjectType_a7a60_guard != -1)
            return g_CombatPathT_GetObjectType_a7a60_int;
        if (CombatPathT_GetObjectType_a7a60_guard_2 > *localGeneration) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_a7a60_guard_2);
            if (CombatPathT_GetObjectType_a7a60_guard_2 == -1) {
                // sub_140854f50 = BSCRC32_Hash
                unsigned hoverNameHash = BSCRC32_Hash("CombatPathRequestHover");  // src: GUESS (medium) (hashed string literal)
                // sub_1408a7dd0 = GetCombatPathingFleePolicyId
                unsigned mixedHash = CombatPathingGoalPolicyFlee_GetClassType() ^ hoverNameHash;  // src: GUESS (low) (intermediate hash)
                // sub_140861130 = CombatPathingSearchPolicyStandard_GetTypeId
                CombatPathT_GetObjectType_a7a60_static_int = mixedHash ^ CombatNavmeshSearch_GetSearchPolicy();
                crt_Init_thread_footer(&CombatPathT_GetObjectType_a7a60_guard_2);
            }
        }
        int hoverHash = CombatPathT_GetObjectType_a7a60_static_int;  // src: GUESS (medium) (cached hover hash)
        // sub_140854f50 = BSCRC32_Hash
        unsigned pathNameHash = BSCRC32_Hash("CombatPathT");  // src: GUESS (medium) (hashed string literal)
        // sub_1408a7cc0 = GetCombatPathDestinationNoneID
        g_CombatPathT_GetObjectType_a7a60_int = (unsigned)hoverHash ^ GetCombatPathDestinationNoneID() ^ pathNameHash;
        crt_Init_thread_footer(&CombatPathT_GetObjectType_a7a60_guard);
        return g_CombatPathT_GetObjectType_a7a60_int;
    } catch (...) {
        throw;
    }
}
