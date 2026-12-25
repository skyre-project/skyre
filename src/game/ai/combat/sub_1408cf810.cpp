// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408cf810: lazy-initialised combat path hash, cached per-thread generation check with two guards.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatPathDestinationNoneID(void);  // 1408a7cc0
extern "C" int CombatPathingGoalPolicySearchWander_GetClassType(void);  // 1408cfb00

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432556b4;
extern "C" int DAT_1432556b8;
extern "C" int DAT_1432556c4;
extern "C" int DAT_1432556c8;

extern "C" unsigned sub_1408cf810(void) {
    try {
        // per-thread generation counter at TLS slot + 0x2a08
        int* threadGen = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08);  // src: GUESS (medium)
        if (CombatPathT_GetObjectType_cf810_guard <= *threadGen)
            return g_CombatPathT_GetObjectType_cf810_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_cf810_guard);
        if (CombatPathT_GetObjectType_cf810_guard != -1)
            return g_CombatPathT_GetObjectType_cf810_int;
        if (CombatPathT_GetObjectType_cf810_guard_2 > *threadGen) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_cf810_guard_2);
            if (CombatPathT_GetObjectType_cf810_guard_2 == -1) {
                unsigned hoverHash = BSCRC32_Hash("CombatPathRequestHover");  // src: GUESS (medium)
                unsigned combined = (unsigned)CombatPathingGoalPolicySearchWander_GetClassType() ^ hoverHash;  // src: GUESS (low)
                CombatPathT_GetObjectType_cf810_static_int = combined ^ CombatNavmeshSearch_GetSearchPolicy();
                crt_Init_thread_footer(&CombatPathT_GetObjectType_cf810_guard_2);
            }
        }
        int cachedKey = CombatPathT_GetObjectType_cf810_static_int;  // src: GUESS (low)
        unsigned tailHash = BSCRC32_Hash("CombatPathT");  // src: GUESS (medium)
        g_CombatPathT_GetObjectType_cf810_int = (unsigned)cachedKey ^ GetCombatPathDestinationNoneID() ^ tailHash;
        crt_Init_thread_footer(&CombatPathT_GetObjectType_cf810_guard);
        return g_CombatPathT_GetObjectType_cf810_int;
    } catch (...) {
        throw;
    }
}
