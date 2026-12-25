// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408a7960: function-local static u32 (thread-safe init) = hash("CombatPathT") ^ sub_1408a7cc0() ^ inner,
// where inner is itself a nested function-local static (guard DAT_1432551c0) = hash("CombatPathRequestHover") ^ sub_1408a7d40() ^ sub_140861130().
#include "global_names.h"  // global names
extern "C" int DAT_1432551b0;
extern "C" int DAT_1432551ac;
extern "C" int DAT_1432551bc;
extern "C" int DAT_1432551c0;
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch
extern "C" char DAT_141954448[];
extern "C" char DAT_1419549a8[];

extern "C" unsigned GetCombatPathDestinationNoneID(void);  // 1408a7cc0
extern "C" unsigned CombatPathingGoalPolicyFindHideCover_StaticInit(void);  // 1408a7d40
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_1408a7960(void) {
    try {
        int* epoch = &boot_tls2a08;  // src: GUESS (high) thread-local init epoch pointer
        if (CombatPathT_GetObjectType_a7960_guard <= *epoch)
            return (unsigned)g_CombatPathT_GetObjectType_a7960_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_a7960_guard);
        if (CombatPathT_GetObjectType_a7960_guard != -1)
            return (unsigned)g_CombatPathT_GetObjectType_a7960_int;
        if (CombatPathT_GetObjectType_a7960_guard_2 > *epoch) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_a7960_guard_2);
            if (CombatPathT_GetObjectType_a7960_guard_2 == -1) {
                unsigned h = BSCRC32_Hash(str_CombatPathRequestHover);  // src: GUESS (medium) hash accumulator for CombatPathRequestHover
                h ^= CombatPathingGoalPolicyFindHideCover_StaticInit();
                CombatPathT_GetObjectType_a7960_static_int = (int)(h ^ CombatNavmeshSearch_GetSearchPolicy());
                crt_Init_thread_footer(&CombatPathT_GetObjectType_a7960_guard_2);
            }
        }
        unsigned inner = (unsigned)CombatPathT_GetObjectType_a7960_static_int;  // src: GUESS (medium) nested static value folded into the result
        unsigned h = BSCRC32_Hash(str_CombatPathT);  // src: GUESS (medium) hash accumulator for CombatPathT
        h ^= GetCombatPathDestinationNoneID();
        g_CombatPathT_GetObjectType_a7960_int = (int)(h ^ inner);
        crt_Init_thread_footer(&CombatPathT_GetObjectType_a7960_guard);
        return (unsigned)g_CombatPathT_GetObjectType_a7960_int;
    } catch (...) {
        throw;
    }
}
