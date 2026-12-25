// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@)
// sub_1408a7b60: TLS-generation-checked once-initialised cached hash (returns DAT_14325519c).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408a7b60_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a7b60_threadBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408a7b60_threadBlock) == 0x2A10, "Struct_1408a7b60_threadBlock layout");
}

extern "C" int DAT_1432551a0;
extern "C" unsigned DAT_14325519c;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141954428[];

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
// Known name: CombatPathingGoalPolicyFindHideCover_StaticInit
extern "C" int CombatPathingGoalPolicyFindHideCover_StaticInit(void);  // 1408a7d40

extern "C" unsigned sub_1408a7b60(void) {
    try {
        // Per-thread block indexed by a TLS slot id; generation counter in the block.
        ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        Struct_1408a7b60_threadBlock* threadBlock = (Struct_1408a7b60_threadBlock*)tlsBase[g_tls_index];  // src: GUESS (medium)
        // Fast path: the cached value is still valid for this thread's generation.
        if (CombatPathingRequestGeneric_GetType_a7b60_guard <= threadBlock->unk2A08)
            return CombatPathingRequestGeneric_GetType_a7b60_static_int;
        crt_Init_thread_header(&CombatPathingRequestGeneric_GetType_a7b60_guard);
        if (CombatPathingRequestGeneric_GetType_a7b60_guard != -1)
            return CombatPathingRequestGeneric_GetType_a7b60_static_int;
        unsigned rawValue = 0;  // src: GUESS (low)
        BSCRC32_GenerateCRC_e2240(&rawValue, str_CombatPathingRequestGeneric, 0);
        int rawInt = rawValue;  // src: GUESS (low)
        int initHash = CombatPathingGoalPolicyFindHideCover_StaticInit();  // src: GUESS (medium)
        CombatPathingRequestGeneric_GetType_a7b60_static_int = (unsigned)rawInt ^ CombatNavmeshSearch_GetSearchPolicy() ^ (unsigned)initHash;
        crt_Init_thread_footer(&CombatPathingRequestGeneric_GetType_a7b60_guard);
        return CombatPathingRequestGeneric_GetType_a7b60_static_int;
    } catch (...) { throw; }
}
