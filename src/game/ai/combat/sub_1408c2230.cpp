// name: CombatPathingGoalPolicyExitWater::GetClassType  // src: GUESS (confidence: high) (returns the cached checksum of the class name string CombatPathingGoalPolicyExitWater)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408c2230_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c2230_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int tlsGeneration;  // 2A08  src: GUESS (low)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408c2230_tlsBlock) == 0x2A10, "Struct_1408c2230_tlsBlock layout");
}
// Lazy per-thread-generation cached int: TLS-gated fast path, one-time init of DAT_143255554 under an init-thread guard.
extern "C" int DAT_143255558;
extern "C" int DAT_143255554;
extern "C" unsigned DAT_14369a278;
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" int sub_1408c2230() {
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) (index of this module's TLS slot)
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array from TEB)
        Struct_1408c2230_tlsBlock* tlsBlock = (Struct_1408c2230_tlsBlock*)tlsSlots[tlsIndex];  // src: GUESS (medium) (per-module TLS block)
        const unsigned tlsGenOffset = 0x2a08;  // src: GUESS (low) (offset of the cached generation in the block)
        int tlsGeneration = tlsBlock->tlsGeneration;  // src: GUESS (medium) (compared against the cache generation)
        // Fast path: cache still valid for this thread generation.
        if (GetCombatPathingGoalPolicyExitWaterId_guard <= tlsGeneration)
            return GetCombatPathingGoalPolicyExitWaterId_static_int;
        crt_Init_thread_header(&GetCombatPathingGoalPolicyExitWaterId_guard);
        if (GetCombatPathingGoalPolicyExitWaterId_guard != -1)
            return GetCombatPathingGoalPolicyExitWaterId_static_int;
        unsigned policyId = 0;  // src: GUESS (medium) (output of the string lookup)
        // sub_140ce2240 is BSCRC32::Calculate: the policy id is the CRC of the name string.
        BSCRC32_GenerateCRC_e2240(&policyId, "CombatPathingGoalPolicyExitWater", 0);
        GetCombatPathingGoalPolicyExitWaterId_static_int = policyId;
        crt_Init_thread_footer(&GetCombatPathingGoalPolicyExitWaterId_guard);
        return GetCombatPathingGoalPolicyExitWaterId_static_int;
    } catch (...) {
        throw;
    }
}
