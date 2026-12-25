// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
// One-time guarded init of a cached 32-bit value (CombatPathingRequestGeneric key), TLS-guarded.
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" unsigned CombatPathingGoalPolicyFindAttackLocation_GetClassType(void);  // 1408928e0
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" char str_141954428[];
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254fe8;
extern "C" unsigned DAT_143254fe4;

extern "C" unsigned sub_140892830(void) {
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index global)
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) (per-thread block)
        // Fast path: this thread's per-slot marker already covers the cached value.
        if (CombatPathingRequestGeneric_GetType_92830_guard <= tlsBlock->initThreadEpoch)
            return CombatPathingRequestGeneric_GetType_92830_static_int;
        crt_Init_thread_header(&CombatPathingRequestGeneric_GetType_92830_guard);
        // Another thread finished the init while we waited on the guard.
        if (CombatPathingRequestGeneric_GetType_92830_guard != -1)
            return CombatPathingRequestGeneric_GetType_92830_static_int;
        unsigned rawKey = 0;  // src: GUESS (low) (out-param of string lookup)
        BSCRC32_GenerateCRC_e2240(&rawKey, str_141954428, 0);
        unsigned keyPart = rawKey;  // src: GUESS (low) (first key component)
        unsigned goalPart = CombatPathingGoalPolicyFindAttackLocation_GetClassType();  // src: GUESS (medium) (CombatPathingGoalPolicyFindAttackLocation result)
        CombatPathingRequestGeneric_GetType_92830_static_int = keyPart ^ CombatNavmeshSearch_GetSearchPolicy() ^ goalPart;
        crt_Init_thread_footer(&CombatPathingRequestGeneric_GetType_92830_guard);
        return CombatPathingRequestGeneric_GetType_92830_static_int;
    } catch (...) {
        throw;
    }
}
