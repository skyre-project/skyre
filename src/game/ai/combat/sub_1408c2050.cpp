// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@)
// Lazily computes and caches a per-TLS-slot-guarded hash of "CombatPathingRequestGeneric" (thread-safe once-init).
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int DAT_143255560;
extern "C" int DAT_14325555c;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141954428[];

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned sub_1408c2230(void);

extern "C" unsigned int sub_1408c2050() {
    try {
        if (CombatPathingRequestGeneric_GetType_c2050_guard <= *(int*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
            return CombatPathingRequestGeneric_GetType_c2050_static_int;
        crt_Init_thread_header(&CombatPathingRequestGeneric_GetType_c2050_guard);
        if (CombatPathingRequestGeneric_GetType_c2050_guard != -1)
            return CombatPathingRequestGeneric_GetType_c2050_static_int;
        unsigned hashValue = 0;  // src: GUESS (low)
        BSCRC32_GenerateCRC_e2240(&hashValue, str_CombatPathingRequestGeneric, 0);
        unsigned stringHash = hashValue;  // src: GUESS (medium)
        unsigned secondHash = sub_1408c2230();  // src: GUESS (low)
        CombatPathingRequestGeneric_GetType_c2050_static_int = stringHash ^ CombatNavmeshSearch_GetSearchPolicy() ^ secondHash;
        crt_Init_thread_footer(&CombatPathingRequestGeneric_GetType_c2050_guard);
        return CombatPathingRequestGeneric_GetType_c2050_static_int;
    } catch (...) {
        throw;
    }
}
