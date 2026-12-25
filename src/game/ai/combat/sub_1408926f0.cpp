// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408926f0: TLS-per-thread-gated lazy init of combat-path hash guards; returns cached dword at DAT_143254fec.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254fec;
extern "C" int DAT_143254ff0;
extern "C" int DAT_143254ff8;
extern "C" int DAT_143254ff4;
extern "C" int DAT_143254ec8;
extern "C" int DAT_143254ec4;
extern "C" char DAT_1419549a8[];
extern "C" char DAT_141954448[];
extern "C" char DAT_14195a7f8[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50: BSCRC32_Hash
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130: CombatPathingSearchPolicyStandard_GetTypeId
extern "C" unsigned CombatPathingGoalPolicyFindAttackLocation_GetClassType(void);  // 1408928e0: CombatPathingGoalPolicyFindAttackLocation
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_1408926f0(void) {
    try {
        // Per-thread block from the TLS slot indexed by DAT_14369a278.
        ModuleTlsBlock* threadLocalBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        // Per-thread epoch counter; guards are re-run when a guard value is behind it.
        int* threadEpoch = &threadLocalBlock->initThreadEpoch;  // src: GUESS (low)
        int cachedEc4;  // src: GUESS (low)
        int cachedFf4;  // src: GUESS (low)
        if (CombatPathT_GetObjectType_926f0_guard > *threadEpoch) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_926f0_guard);
            if (CombatPathT_GetObjectType_926f0_guard == -1) {
                if (CombatPathT_GetObjectType_926f0_guard_2 > *threadEpoch) {
                    crt_Init_thread_header(&CombatPathT_GetObjectType_926f0_guard_2);
                    if (CombatPathT_GetObjectType_926f0_guard_2 == -1) {
                        int nameHashA = BSCRC32_Hash(str_CombatPathRequestHover);  // src: GUESS (low)
                        int combinedHash = (int)CombatPathingGoalPolicyFindAttackLocation_GetClassType() ^ nameHashA;  // src: GUESS (low)
                        CombatPathT_GetObjectType_926f0_static_int = combinedHash ^ (int)CombatNavmeshSearch_GetSearchPolicy();
                        crt_Init_thread_footer(&CombatPathT_GetObjectType_926f0_guard_2);
                    }
                }
                cachedFf4 = CombatPathT_GetObjectType_926f0_static_int;
                if (CombatPathT_GetObjectType_d6ff0_guard > *threadEpoch) {
                    crt_Init_thread_header(&CombatPathT_GetObjectType_d6ff0_guard);
                    if (CombatPathT_GetObjectType_d6ff0_guard == -1) {
                        CombatPathT_GetObjectType_d6ff0_static_int = BSCRC32_Hash(str_CombatPathDestinationNone);
                        crt_Init_thread_footer(&CombatPathT_GetObjectType_d6ff0_guard);
                    }
                }
                cachedEc4 = CombatPathT_GetObjectType_d6ff0_static_int;
                g_CombatPathT_GetObjectType_926f0_int = cachedFf4 ^ cachedEc4 ^ (int)BSCRC32_Hash(str_CombatPathT);
                crt_Init_thread_footer(&CombatPathT_GetObjectType_926f0_guard);
            }
        }
        return g_CombatPathT_GetObjectType_926f0_int;
    } catch (...) {
        throw;
    }
}
