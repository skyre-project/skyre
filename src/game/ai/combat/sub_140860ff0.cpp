// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@)
// Magic-static init: TLS-gated once-init of a type-name hash (CombatPathingRequest...), cached in DAT_143254b08.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" int DAT_143254b0c;
extern "C" unsigned DAT_143254b08;
extern "C" char DAT_141954428[];

extern "C" unsigned CombatPathingGoalPolicyFindTargetLocation_GetClassType(void);  // 1408610a0
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_140860ff0(void) {
    try {
        if (CombatPathingRequestGeneric_GetType_60ff0_guard > boot_tls2a08) {
            crt_Init_thread_header(&CombatPathingRequestGeneric_GetType_60ff0_guard);
            if (CombatPathingRequestGeneric_GetType_60ff0_guard == -1) {
                unsigned nameHash = 0;  // src: GUESS (medium) hash output of sub_140ce2240 on the type-name string
                BSCRC32_GenerateCRC_e2240(&nameHash, str_CombatPathingRequestGeneric, 0);
                unsigned nameHashCopy = nameHash;  // src: GUESS (low) saved before the other hash calls
                unsigned seedHash = CombatPathingGoalPolicyFindTargetLocation_GetClassType();  // src: GUESS (low) second hash term
                CombatPathingRequestGeneric_GetType_60ff0_static_int = seedHash ^ CombatNavmeshSearch_GetSearchPolicy() ^ nameHashCopy;
                crt_Init_thread_footer(&CombatPathingRequestGeneric_GetType_60ff0_guard);
            }
        }
        return CombatPathingRequestGeneric_GetType_60ff0_static_int;
    } catch (...) {
        throw;
    }
}
