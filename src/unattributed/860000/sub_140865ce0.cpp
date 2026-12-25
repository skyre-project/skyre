// name: GetCombatThreatId  // src: GUESS (confidence: medium) (lazy-cached "CombatThreat" id)
// Lazy-init a cached CombatThreat id, gated by a per-thread TLS epoch compare.
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" int DAT_143254bb0;
extern "C" unsigned DAT_143254bac;
extern "C" unsigned DAT_14369a278;

extern "C" unsigned sub_140865ce0() {
    try {
        // Fast path: cached value is valid if the guard is <= this thread's TLS epoch slot.
        if (GetCombatThreatId_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
            return GetCombatThreatId_static_int;
        crt_Init_thread_header(&GetCombatThreatId_guard);
        // Another thread may have filled the cache while we waited on the lock.
        if (GetCombatThreatId_guard != -1)
            return GetCombatThreatId_static_int;
        GetCombatThreatId_static_int = BSCRC32_Hash("CombatThreat");
        crt_Init_thread_footer(&GetCombatThreatId_guard);
    } catch (...) {
        throw;
    }
    return GetCombatThreatId_static_int;
}
