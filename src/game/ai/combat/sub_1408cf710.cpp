// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408cf710: function-local static u32 (thread-safe init) = hash("CombatPathT") ^ sub_1408a7cc0() ^ inner,
// where inner is itself a nested function-local static (guard DAT_1432556d0) = hash("CombatPathRequestHover") ^ sub_1408cfa70() ^ sub_140861130().
#include "global_names.h"  // global names
extern "C" int DAT_1432556c0;
extern "C" int DAT_1432556bc;
extern "C" int DAT_1432556cc;
extern "C" int DAT_1432556d0;
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch
extern "C" char DAT_141954448[];
extern "C" char DAT_1419549a8[];

extern "C" unsigned GetCombatPathDestinationNoneID(void);  // 1408a7cc0
extern "C" unsigned CombatPathingGoalPolicySearch_GetClassType(void);  // 1408cfa70
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_1408cf710(void) {
    try {
        int* epoch = &boot_tls2a08;  // src: GUESS (medium) thread-local init epoch pointer
        // Fast path: static already initialised for this epoch.
        if (CombatPathT_GetObjectType_cf710_guard <= *epoch)
            return (unsigned)g_CombatPathT_GetObjectType_cf710_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_cf710_guard);
        if (CombatPathT_GetObjectType_cf710_guard != -1)
            return (unsigned)g_CombatPathT_GetObjectType_cf710_int;
        // Nested function-local static providing the inner term.
        if (CombatPathT_GetObjectType_cf710_guard_2 > *epoch) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_cf710_guard_2);
            if (CombatPathT_GetObjectType_cf710_guard_2 == -1) {
                unsigned innerHash = BSCRC32_Hash(str_CombatPathRequestHover);  // src: GUESS (medium) hash of "CombatPathRequestHover"
                innerHash ^= CombatPathingGoalPolicySearch_GetClassType();
                CombatPathT_GetObjectType_cf710_static_int = (int)(innerHash ^ CombatNavmeshSearch_GetSearchPolicy());
                crt_Init_thread_footer(&CombatPathT_GetObjectType_cf710_guard_2);
            }
        }
        unsigned inner = (unsigned)CombatPathT_GetObjectType_cf710_static_int;  // src: GUESS (medium) cached inner term
        unsigned pathHash = BSCRC32_Hash(str_CombatPathT);  // src: GUESS (medium) hash of "CombatPathT"
        pathHash ^= GetCombatPathDestinationNoneID();
        g_CombatPathT_GetObjectType_cf710_int = (int)(pathHash ^ inner);
        crt_Init_thread_footer(&CombatPathT_GetObjectType_cf710_guard);
        return (unsigned)g_CombatPathT_GetObjectType_cf710_int;
    } catch (...) {
        throw;
    }
}
