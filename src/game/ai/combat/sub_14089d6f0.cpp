// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@)
// sub_14089d6f0: TLS-guarded lazy init of a hashed value (CombatPathingRequestGeneric); returns cached dword.
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" int DAT_143255090;
extern "C" unsigned DAT_14325508c;
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130: CombatPathingSearchPolicyStandard_GetTypeId
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240: BSCRC32::Calculate
extern "C" unsigned CombatPathingGoalPolicyFlankDistant_GetClassType(void);  // 14089d930: GetCombatPathingGoalPolicyFlankDistant
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14089d6f0(void) {
    try {
        // per-thread block indexed by TLS slot
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        int curGen = tlsBlock->initThreadEpoch;  // src: GUESS (low)
        if (CombatPathingRequestGeneric_GetType_9d6f0_guard <= curGen)
            return CombatPathingRequestGeneric_GetType_9d6f0_static_int;
        crt_Init_thread_header(&CombatPathingRequestGeneric_GetType_9d6f0_guard);
        if (CombatPathingRequestGeneric_GetType_9d6f0_guard != -1)
            return CombatPathingRequestGeneric_GetType_9d6f0_static_int;
        unsigned hashSeed = 0;  // src: GUESS (medium)
        BSCRC32_GenerateCRC_e2240(&hashSeed, "CombatPathingRequestGeneric", 0);
        unsigned seed = hashSeed;  // src: GUESS (medium)
        unsigned hash = CombatPathingGoalPolicyFlankDistant_GetClassType();  // src: GUESS (medium)
        hash ^= CombatNavmeshSearch_GetSearchPolicy();
        hash ^= seed;
        CombatPathingRequestGeneric_GetType_9d6f0_static_int = hash;
        crt_Init_thread_footer(&CombatPathingRequestGeneric_GetType_9d6f0_guard);
        return CombatPathingRequestGeneric_GetType_9d6f0_static_int;
    } catch (...) {
        throw;
    }
}
