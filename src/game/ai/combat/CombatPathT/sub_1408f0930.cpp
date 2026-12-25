// name: CombatPathT_GetDestinationRefsHash  // src: GUESS (confidence: medium) (lazily caches sub_140854f50"CombatPathDestinationRefs" under a lock; called from CombatPathT_Hash)
// sub_1408f0930: TLS-slot-gated lazy init of a cached unsigned (magic-static style)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432559ac;
extern "C" unsigned int DAT_1432559a8;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_1408f0930() {
    try {
        // Fast path: per-thread TLS counter at +0x2A08 has reached the guard, so the cached value is valid.
        if (CombatPathT_GetDestinationRefsHash_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08))
            return CombatPathT_GetDestinationRefsHash_static_int;
        crt_Init_thread_header(&CombatPathT_GetDestinationRefsHash_guard);
        // Another thread already finished initialisation while we waited on the lock.
        if (CombatPathT_GetDestinationRefsHash_guard != -1)
            return CombatPathT_GetDestinationRefsHash_static_int;
        CombatPathT_GetDestinationRefsHash_static_int = BSCRC32_Hash("CombatPathDestinationRefs");
        crt_Init_thread_footer(&CombatPathT_GetDestinationRefsHash_guard);
        return CombatPathT_GetDestinationRefsHash_static_int;
    } catch (...) {
        throw;
    }
}
