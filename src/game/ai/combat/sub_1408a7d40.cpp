// name: CombatPathingGoalPolicyFindHideCover_StaticInit  // src: GUESS (confidence: medium) (function-local static init with string key)
// Function-local static int initializer (TLS-indexed guard) for "CombatPathingGoalPolicyFindHideCover".
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408a7d40_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a7d40_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408a7d40_tlsBlock) == 0x2A10, "Struct_1408a7d40_tlsBlock layout");
}

extern "C" unsigned long DAT_14369a278;
extern "C" int DAT_1432551c8;
extern "C" int DAT_1432551c4;

extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" int sub_1408a7d40() {
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for this module
        Struct_1408a7d40_tlsBlock* tlsBlock = (Struct_1408a7d40_tlsBlock*)*((char**)__readgsqword(0x58) + tlsIndex);  // src: GUESS (medium) per-thread block
        if (CombatPathingGoalPolicyFindHideCover_StaticInit_guard <= tlsBlock->initThreadEpoch)
            return CombatPathingGoalPolicyFindHideCover_StaticInit_static_int;
        crt_Init_thread_header(&CombatPathingGoalPolicyFindHideCover_StaticInit_guard);
        if (CombatPathingGoalPolicyFindHideCover_StaticInit_guard != -1)
            return CombatPathingGoalPolicyFindHideCover_StaticInit_static_int;
        unsigned policyId = 0;  // src: GUESS (medium) id resolved from the name string
        BSCRC32_GenerateCRC_e2240(&policyId, "CombatPathingGoalPolicyFindHideCover", 0);
        CombatPathingGoalPolicyFindHideCover_StaticInit_static_int = policyId;
        crt_Init_thread_footer(&CombatPathingGoalPolicyFindHideCover_StaticInit_guard);
        return CombatPathingGoalPolicyFindHideCover_StaticInit_static_int;
    } catch (...) {
        throw;
    }
}
