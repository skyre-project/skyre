// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@)
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// sub_1408d7130: thread-safe lazy cache of a 32-bit hash (TLS-gated fast path, one-time init)
// Known callees: sub_140861130 = CombatPathingSearchPolicyStandard_GetTypeId, sub_1408d71e0 = GetCombatPathingGoalPolicyFindCoverId, sub_140ce2240 = BSCRC32::Calculate
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int CombatPathingGoalPolicyFindCover_GetClassType(void);  // 1408d71e0
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143255818;
extern "C" int DAT_143255814;
extern "C" char DAT_141954428[];

extern "C" unsigned sub_1408d7130(void) {
    try {
        ModuleTlsBlock* threadData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) (TLS slot block)
        if (CombatPathingRequestGeneric_GetType_d7130_guard <= threadData->initThreadEpoch)
            return CombatPathingRequestGeneric_GetType_d7130_static_int;
        crt_Init_thread_header(&CombatPathingRequestGeneric_GetType_d7130_guard);
        if (CombatPathingRequestGeneric_GetType_d7130_guard != -1)
            return CombatPathingRequestGeneric_GetType_d7130_static_int;
        unsigned rawHash = 0;  // src: GUESS (medium) (filled by string-hash call)
        BSCRC32_GenerateCRC_e2240(&rawHash, str_CombatPathingRequestGeneric, 0);
        unsigned hashBase = rawHash;  // src: GUESS (medium) (copy of rawHash used after later call)
        int extraHash = CombatPathingGoalPolicyFindCover_GetClassType();  // src: GUESS (low) (secondary component of cached hash, from FindCoverId)
        CombatPathingRequestGeneric_GetType_d7130_static_int = hashBase ^ CombatNavmeshSearch_GetSearchPolicy() ^ (unsigned)extraHash;
        crt_Init_thread_footer(&CombatPathingRequestGeneric_GetType_d7130_guard);
        return CombatPathingRequestGeneric_GetType_d7130_static_int;
    } catch (...) {
        throw;
    }
}
