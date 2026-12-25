// CombatPathingGoalPolicyFindCover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyFindCover.h
#include "types/CombatPathingGoalPolicyFindCover.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143255830;
extern "C" int DAT_14325582c;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out /* src: GUESS (medium) */, const char* s /* src: GUESS (medium) */, int mode /* src: GUESS (low) */);
extern "C" void crt_Init_thread_footer(void* guard /* src: GUESS (medium) */);
extern "C" void crt_Init_thread_header(void* guard /* src: GUESS (medium) */);

// sub_1408d71e0  name: CombatPathingGoalPolicyFindCover::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicyFindCover@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// Thread-safe static local: returns cached id for "CombatPathingGoalPolicyFindCover", initialising once.
// static
int CombatPathingGoalPolicyFindCover::GetClassType() {
    SKD_FN(1408d71e0);
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array base from gs:[0x58])
    // Fast path: guard already initialised for this thread.
    if (CombatPathingGoalPolicyFindCover_GetClassType_guard <= tlsBlocks[g_tls_index]->initThreadEpoch)
        return CombatPathingGoalPolicyFindCover_GetClassType_static_int;
    try {
        crt_Init_thread_header(&CombatPathingGoalPolicyFindCover_GetClassType_guard);
        if (CombatPathingGoalPolicyFindCover_GetClassType_guard != -1)
            return CombatPathingGoalPolicyFindCover_GetClassType_static_int;
        unsigned cachedId = 0;  // src: GUESS (high) (written by sub_140ce2240, stored to DAT_14325582c)
        BSCRC32_GenerateCRC_e2240(&cachedId, "CombatPathingGoalPolicyFindCover", 0);
        CombatPathingGoalPolicyFindCover_GetClassType_static_int = cachedId;
        crt_Init_thread_footer(&CombatPathingGoalPolicyFindCover_GetClassType_guard);
    } catch (...) {
        throw;
    }
    return CombatPathingGoalPolicyFindCover_GetClassType_static_int;
}
