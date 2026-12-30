// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// Magic-static init: nested TLS-gated once-inits; combines three cached type-name hashes into DAT_14325581c.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143255820;
extern "C" int DAT_14325581c;
extern "C" int DAT_143255828;
extern "C" int DAT_143255824;
extern "C" int DAT_143254ec8;
extern "C" int DAT_143254ec4;
extern "C" char DAT_141954448[];
extern "C" char DAT_1419549a8[];
extern "C" char DAT_14195a7f8[];

extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" unsigned CombatPathingGoalPolicyFindCover_GetClassType(void);  // 1408d71e0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_1408d6ff0(void) {
    try {
        int* epoch = &_Init_thread_epoch;  // src: GUESS (medium) TLS init epoch used for once-init gating
        if (CombatPathT_GetObjectType_d6ff0_guard_2 > *epoch) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_d6ff0_guard_2);
            if (CombatPathT_GetObjectType_d6ff0_guard_2 == -1) {
                if (CombatPathT_GetObjectType_d6ff0_guard_3 > *epoch) {
                    crt_Init_thread_header(&CombatPathT_GetObjectType_d6ff0_guard_3);
                    if (CombatPathT_GetObjectType_d6ff0_guard_3 == -1) {
                        unsigned nameHashA = BSCRC32_Hash(str_CombatPathRequestHover);  // src: GUESS (low) hash of first type name
                        unsigned nameHashB = CombatPathingGoalPolicyFindCover_GetClassType() ^ nameHashA;  // src: GUESS (low) combined with CombatPathing goal FindCoverId
                        CombatPathT_GetObjectType_d6ff0_static_int_2 = CombatNavmeshSearch_GetSearchPolicy() ^ nameHashB;
                        crt_Init_thread_footer(&CombatPathT_GetObjectType_d6ff0_guard_3);
                    }
                }
                int hashC = CombatPathT_GetObjectType_d6ff0_static_int_2;  // src: GUESS (medium) cached combined hash
                if (CombatPathT_GetObjectType_d6ff0_guard > *epoch) {
                    crt_Init_thread_header(&CombatPathT_GetObjectType_d6ff0_guard);
                    if (CombatPathT_GetObjectType_d6ff0_guard == -1) {
                        CombatPathT_GetObjectType_d6ff0_static_int = BSCRC32_Hash(str_CombatPathDestinationNone);
                        crt_Init_thread_footer(&CombatPathT_GetObjectType_d6ff0_guard);
                    }
                }
                int hashD = CombatPathT_GetObjectType_d6ff0_static_int;  // src: GUESS (medium) cached type-name hash
                g_CombatPathT_GetObjectType_d6ff0_int = BSCRC32_Hash(str_CombatPathT) ^ hashD ^ hashC;
                crt_Init_thread_footer(&CombatPathT_GetObjectType_d6ff0_guard_2);
            }
        }
        return g_CombatPathT_GetObjectType_d6ff0_int;
    } catch (...) {
        throw;
    }
}
