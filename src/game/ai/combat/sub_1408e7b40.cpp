// name: GetCombatPathingGoalPolicyLocation  // src: GUESS (confidence: medium) (lazily caches an int from a lookup keyed by the string "CombatPathingGoalPolicyLocation", guarded by)
// Lazy per-thread-guarded init of a cached int (CombatPathingGoalPolicyLocation), via TLS slot 0x2A08.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408e7b40_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e7b40_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408e7b40_tlsBlock) == 0x2A10, "Struct_1408e7b40_tlsBlock layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254ed0;
extern "C" int DAT_143254ecc;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" int sub_1408e7b40(void) {
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) TLS index of this module's block
    char* tlsBlocks = (char*)__readgsqword(0x58);  // src: GUESS (medium) TEB thread-local storage array
    Struct_1408e7b40_tlsBlock* tlsBlock = (Struct_1408e7b40_tlsBlock*)*(char**)(tlsBlocks + (unsigned long long)tlsSlot * 8);  // src: GUESS (medium) per-thread data block
    if (GetCombatPathingGoalPolicyLocation_guard <= tlsBlock->initThreadEpoch)
        return GetCombatPathingGoalPolicyLocation_static_int;
    try {
        crt_Init_thread_header(&GetCombatPathingGoalPolicyLocation_guard);
        if (GetCombatPathingGoalPolicyLocation_guard != -1)
            return GetCombatPathingGoalPolicyLocation_static_int;
        unsigned policyLocation = 0;  // src: GUESS (medium) out-value from the lookup
        BSCRC32_GenerateCRC_e2240(&policyLocation, "CombatPathingGoalPolicyLocation", 0);
        GetCombatPathingGoalPolicyLocation_static_int = policyLocation;
        crt_Init_thread_footer(&GetCombatPathingGoalPolicyLocation_guard);
        return GetCombatPathingGoalPolicyLocation_static_int;
    } catch (...) {
        throw;
    }
}
