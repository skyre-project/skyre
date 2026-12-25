// CombatPathRequestStandard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathRequestStandard.h
#include "types/CombatPathRequestStandard.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
extern "C" unsigned int BSCRC32_Hash(const char* s);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143255954;
extern "C" unsigned DAT_143255950;

// sub_1408f0ab0  name: CombatPathRequestStandard::GetHash  // src: GUESS (confidence: medium) (static string literal hashed once, cached per thread)
// sub_1408f0ab0: TLS-cached magic-static init of a hash of "CombatPathRequestStandard"
// static
unsigned CombatPathRequestStandard::GetHash() {
    SKD_FN(1408f0ab0);
    try {
        // per-thread TLS block, indexed by the thread-slot global
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        if (CombatPathRequestStandard_GetHash_guard <= tlsBlock->initThreadEpoch)
            return CombatPathRequestStandard_GetHash_static_int;
        crt_Init_thread_header(&CombatPathRequestStandard_GetHash_guard);
        if (CombatPathRequestStandard_GetHash_guard != -1)
            return CombatPathRequestStandard_GetHash_static_int;
        CombatPathRequestStandard_GetHash_static_int = BSCRC32_Hash("CombatPathRequestStandard");
        crt_Init_thread_footer(&CombatPathRequestStandard_GetHash_guard);
        return CombatPathRequestStandard_GetHash_static_int;
    } catch (...) {
        throw;
    }
}
