// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// Magic-static accessor: CombatPathT type key = hash("CombatPathRequestHover") ^ A ^ B(sub_140861130) ^ hash("CombatPathDestinationNone") ^ hash("CombatPathT"), nested init guards.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" unsigned CombatPathingGoalPolicyExitWater_GetClassType(void);  // 1408c2230
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" int DAT_143255570;
extern "C" int DAT_143255580;
extern "C" int DAT_143254ec8;
extern "C" unsigned DAT_14325557c;
extern "C" unsigned DAT_143254ec4;
extern "C" unsigned DAT_14325556c;

extern "C" unsigned sub_1408c1dd0(void) {
    try {
        // Thread-local init epoch; guards are re-run when a guard is behind it.
        int* tlsEpoch = &_Init_thread_epoch;  // src: GUESS (medium)
        if (CombatPathT_GetObjectType_c1dd0_guard > *tlsEpoch) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_c1dd0_guard);
            if (CombatPathT_GetObjectType_c1dd0_guard == -1) {
                if (CombatPathT_GetObjectType_c1dd0_guard_2 > *tlsEpoch) {
                    crt_Init_thread_header(&CombatPathT_GetObjectType_c1dd0_guard_2);
                    if (CombatPathT_GetObjectType_c1dd0_guard_2 == -1) {
                        unsigned requestHoverHash = BSCRC32_Hash("CombatPathRequestHover");  // src: GUESS (medium)
                        unsigned partialKey = CombatPathingGoalPolicyExitWater_GetClassType() ^ requestHoverHash;  // src: GUESS (low)
                        CombatPathT_GetObjectType_c1dd0_static_int = partialKey ^ CombatNavmeshSearch_GetSearchPolicy();
                        crt_Init_thread_footer(&CombatPathT_GetObjectType_c1dd0_guard_2);
                    }
                }
                unsigned requestKey = CombatPathT_GetObjectType_c1dd0_static_int;  // src: GUESS (medium)
                if (CombatPathT_GetObjectType_d6ff0_guard > *tlsEpoch) {
                    crt_Init_thread_header(&CombatPathT_GetObjectType_d6ff0_guard);
                    if (CombatPathT_GetObjectType_d6ff0_guard == -1) {
                        CombatPathT_GetObjectType_d6ff0_static_int = BSCRC32_Hash("CombatPathDestinationNone");
                        crt_Init_thread_footer(&CombatPathT_GetObjectType_d6ff0_guard);
                    }
                }
                unsigned destNoneKey = CombatPathT_GetObjectType_d6ff0_static_int;  // src: GUESS (medium)
                g_CombatPathT_GetObjectType_c1dd0_int = requestKey ^ destNoneKey ^ BSCRC32_Hash("CombatPathT");
                crt_Init_thread_footer(&CombatPathT_GetObjectType_c1dd0_guard);
            }
        }
        return g_CombatPathT_GetObjectType_c1dd0_int;
    } catch (...) {
        throw;
    }
}
