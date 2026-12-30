// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@)
// Magic-static accessor: CombatPathT type key = hash("CombatPathRequestHover") ^ A ^ B(sub_140861130) ^ hash("CombatPathDestinationLocation") ^ hash("CombatPathT"), nested init guards.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" unsigned CombatPathingGoalPolicyFlankDistant_GetClassType(void);  // 14089d930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" int DAT_1432550a0;
extern "C" int DAT_1432550b0;
extern "C" int DAT_143255080;
extern "C" unsigned DAT_1432550ac;
extern "C" unsigned DAT_14325507c;
extern "C" unsigned DAT_14325509c;

extern "C" unsigned sub_14089d500(void) {
    try {
        int* tlsSlot = &_Init_thread_epoch;  // src: GUESS (low)
        if (CombatPathT_GetObjectType_9d500_guard > *tlsSlot) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_9d500_guard);
            if (CombatPathT_GetObjectType_9d500_guard == -1) {
                if (CombatPathT_GetObjectType_9d500_guard_2 > *tlsSlot) {
                    crt_Init_thread_header(&CombatPathT_GetObjectType_9d500_guard_2);
                    if (CombatPathT_GetObjectType_9d500_guard_2 == -1) {
                        unsigned hoverHash = BSCRC32_Hash("CombatPathRequestHover");  // src: GUESS (medium)
                        unsigned keyA = CombatPathingGoalPolicyFlankDistant_GetClassType() ^ hoverHash;  // src: GUESS (low)
                        CombatPathT_GetObjectType_9d500_static_int = keyA ^ CombatNavmeshSearch_GetSearchPolicy();
                        crt_Init_thread_footer(&CombatPathT_GetObjectType_9d500_guard_2);
                    }
                }
                unsigned keyHover = CombatPathT_GetObjectType_9d500_static_int;  // src: GUESS (medium)
                if (CombatPathT_GetDestinationLocationHash_guard > *tlsSlot) {
                    crt_Init_thread_header(&CombatPathT_GetDestinationLocationHash_guard);
                    if (CombatPathT_GetDestinationLocationHash_guard == -1) {
                        CombatPathT_GetDestinationLocationHash_static_int = BSCRC32_Hash("CombatPathDestinationLocation");
                        crt_Init_thread_footer(&CombatPathT_GetDestinationLocationHash_guard);
                    }
                }
                unsigned keyDest = CombatPathT_GetDestinationLocationHash_static_int;  // src: GUESS (medium)
                g_CombatPathT_GetObjectType_9d500_int = keyHover ^ keyDest ^ BSCRC32_Hash("CombatPathT");
                crt_Init_thread_footer(&CombatPathT_GetObjectType_9d500_guard);
            }
        }
        return g_CombatPathT_GetObjectType_9d500_int;
    } catch (...) {
        throw;
    }
}
