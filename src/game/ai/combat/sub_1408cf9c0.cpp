// name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
// Thread-safe magic-static accessor: returns cached combined hash (XOR of sub_1408cfb00, sub_140861130, and sub_140ce2240 output).
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432556a8;
extern "C" int DAT_1432556a4;
extern "C" char DAT_141954428[];

extern "C" int CombatPathingGoalPolicySearchWander_GetClassType();  // 1408cfb00
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_1408cf9c0(void) {
    try {
        // Double-checked init: fast path reads the cached value once the guard is set.
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
        char** tlsBlock = (char**)__readgsqword(0x58);  // src: GUESS (medium)
        unsigned threadDataOffset = 0x2a08;  // src: GUESS (low)
        if (CombatPathingRequestGeneric_GetType_cf9c0_guard <= *(int*)(tlsBlock[tlsSlot] + threadDataOffset))
            return CombatPathingRequestGeneric_GetType_cf9c0_static_int;
        crt_Init_thread_header(&CombatPathingRequestGeneric_GetType_cf9c0_guard);
        if (CombatPathingRequestGeneric_GetType_cf9c0_guard != -1)
            return CombatPathingRequestGeneric_GetType_cf9c0_static_int;
        unsigned stringHash = 0;  // src: GUESS (medium)
        BSCRC32_GenerateCRC_e2240(&stringHash, str_CombatPathingRequestGeneric, 0);
        unsigned firstHash = stringHash;  // src: GUESS (medium)
        int secondHash = CombatPathingGoalPolicySearchWander_GetClassType();  // src: GUESS (medium)
        CombatPathingRequestGeneric_GetType_cf9c0_static_int = firstHash ^ CombatNavmeshSearch_GetSearchPolicy() ^ (unsigned)secondHash;
        crt_Init_thread_footer(&CombatPathingRequestGeneric_GetType_cf9c0_guard);
        return CombatPathingRequestGeneric_GetType_cf9c0_static_int;
    } catch (...) {
        throw;
    }
}
