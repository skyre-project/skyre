// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
// sub_1408c2100: TLS-epoch-gated lazy init returning cached XOR hash (CombatPathingRequestGeneric).
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" int CombatPathingGoalPolicyReturnToCombatArea_GetClassType();  // 1408c22c0
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143255568;
extern "C" int DAT_143255564;
extern "C" char DAT_141954428[];

namespace {
struct InitGuard {
    int* g;
    __forceinline InitGuard(int* p) : g(p) {}
    ~InitGuard() { crt_Init_thread_footer(g); }
};
}

extern "C" unsigned sub_1408c2100(void) {
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index global
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) per-thread block from TEB TLS array
    // Fast path: cached value is valid for this thread's epoch.
    if (CombatPathingRequestGeneric_GetType_c2100_guard <= tlsBlock->initThreadEpoch)
        return CombatPathingRequestGeneric_GetType_c2100_static_int;
    crt_Init_thread_header(&CombatPathingRequestGeneric_GetType_c2100_guard);
    if (CombatPathingRequestGeneric_GetType_c2100_guard != -1)
        return CombatPathingRequestGeneric_GetType_c2100_static_int;
    unsigned nameHashOut = 0;  // src: GUESS (medium) out-param of BSCRC32::Calculate (sub_140ce2240)
    BSCRC32_GenerateCRC_e2240(&nameHashOut, "CombatPathingRequestGeneric", 0);
    unsigned nameHash = nameHashOut;  // src: GUESS (medium) CRC of the request class name
    // Known callee sub_1408c22c0 = GetReturnToCombatAreaPolicyId.
    unsigned returnToCombatPolicyId = CombatPathingGoalPolicyReturnToCombatArea_GetClassType();  // src: GUESS (medium) policy id from GetReturnToCombatAreaPolicyId
    {
        InitGuard ig(&CombatPathingRequestGeneric_GetType_c2100_guard);
        // Known callee sub_140861130 = CombatPathingSearchPolicyStandard_GetTypeId.
        CombatPathingRequestGeneric_GetType_c2100_static_int = nameHash ^ CombatNavmeshSearch_GetSearchPolicy() ^ returnToCombatPolicyId;
    }
    return CombatPathingRequestGeneric_GetType_c2100_static_int;
}
