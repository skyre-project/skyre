// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@)
#include <intrin.h>
#include "global_names.h"  // global names
// sub_140860eb0: lazy-init of CombatPath hash words guarded by per-thread TLS counters; returns DAT_143254b10.
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatPathingGoalPolicyFindTargetLocation_GetClassType(void);  // 1408610a0

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254b14;
extern "C" int DAT_143254b1c;
extern "C" int DAT_143254b34;
extern "C" unsigned DAT_143254b10;
extern "C" unsigned DAT_143254b18;
extern "C" unsigned DAT_143254b30;

extern "C" unsigned sub_140860eb0() {
    try {
        // per-thread TLS block; counter at +0x2A08 is compared against each guard
        int* tlsCounter = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x2A08);  // src: GUESS (medium)
        if (CombatPathT_GetObjectType_60eb0_guard > *tlsCounter) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_60eb0_guard);
            if (CombatPathT_GetObjectType_60eb0_guard == -1) {
                if (CombatPathT_GetObjectType_60eb0_guard_2 > *tlsCounter) {
                    crt_Init_thread_header(&CombatPathT_GetObjectType_60eb0_guard_2);
                    if (CombatPathT_GetObjectType_60eb0_guard_2 == -1) {
                        unsigned hashRequest = BSCRC32_Hash("CombatPathRequestHover");  // src: GUESS (medium)
                        unsigned hashMixed = CombatPathingGoalPolicyFindTargetLocation_GetClassType() ^ hashRequest;  // src: GUESS (low)
                        CombatPathT_GetObjectType_60eb0_static_int = hashMixed ^ CombatNavmeshSearch_GetSearchPolicy();
                        crt_Init_thread_footer(&CombatPathT_GetObjectType_60eb0_guard_2);
                    }
                }
                unsigned hashPathWord = CombatPathT_GetObjectType_60eb0_static_int;  // src: GUESS (medium)
                if (GetCombatPathDestinationRefID_guard > *tlsCounter) {
                    crt_Init_thread_header(&GetCombatPathDestinationRefID_guard);
                    if (GetCombatPathDestinationRefID_guard == -1) {
                        GetCombatPathDestinationRefID_static_int = BSCRC32_Hash("CombatPathDestinationRef");
                        crt_Init_thread_footer(&GetCombatPathDestinationRefID_guard);
                    }
                }
                unsigned hashDest = GetCombatPathDestinationRefID_static_int;  // src: GUESS (medium)
                g_CombatPathT_GetObjectType_60eb0_int = hashPathWord ^ hashDest ^ BSCRC32_Hash("CombatPathT");
                crt_Init_thread_footer(&CombatPathT_GetObjectType_60eb0_guard);
            }
        }
    } catch (...) {
        throw;
    }
    return g_CombatPathT_GetObjectType_60eb0_int;
}
