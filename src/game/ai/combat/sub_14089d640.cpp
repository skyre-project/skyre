// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
// Lazily computes and caches a TLS-guarded 32-bit hash of "CombatPathingRequestGeneric".
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143255098;
extern "C" unsigned int DAT_143255094;

extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240: BSCRC32::Calculate
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int CombatPathingGoalPolicyFlank_GetClassType();  // 14089d8a0: GetCombatPathingGoalPolicyFlankId
extern "C" int CombatPathingSearchPolicyFlank_GetClassType();  // 14089d9c0: GetCombatPathingSearchPolicyFlank

namespace {
struct InitFooter {
    int* g;
    ~InitFooter() { crt_Init_thread_footer(g); }
};
}

extern "C" unsigned int sub_14089d640() {
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) TLS slot index
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) per-thread block
    if (CombatPathingRequestGeneric_GetType_9d640_guard <= tlsBlock->initThreadEpoch)
        return CombatPathingRequestGeneric_GetType_9d640_static_int;
    crt_Init_thread_header(&CombatPathingRequestGeneric_GetType_9d640_guard);
    if (CombatPathingRequestGeneric_GetType_9d640_guard != -1)
        return CombatPathingRequestGeneric_GetType_9d640_static_int;
    {
        // Guard releases the init lock when this scope exits.
        InitFooter initGuard{&CombatPathingRequestGeneric_GetType_9d640_guard};  // src: GUESS (low)
        unsigned hashSeed = 0;  // src: GUESS (low) output of string hash
        BSCRC32_GenerateCRC_e2240(&hashSeed, "CombatPathingRequestGeneric", 0);
        unsigned seedValue = hashSeed;  // src: GUESS (low) copy of hash output
        int hash = CombatPathingGoalPolicyFlank_GetClassType();  // src: GUESS (low) accumulated hash
        hash ^= CombatPathingSearchPolicyFlank_GetClassType();
        hash ^= (int)seedValue;
        CombatPathingRequestGeneric_GetType_9d640_static_int = hash;
    }
    return CombatPathingRequestGeneric_GetType_9d640_static_int;
}
