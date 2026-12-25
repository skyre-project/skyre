// name: CombatPathT<CombatPathRequestOrbit,CombatPathDestinationLocation>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestOrbit@@VCombatPathDestinationLocation@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestOrbit@@VCombatPathDestinationLocation@@)
// sub_1408f01f0: lazily initialised cached hash ("CombatPathT" ^ helper ^ "CombatPathRequestOrbit") guarded by two Init_thread flags.
#include "types/CombatPathT.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432559cc;
extern "C" unsigned DAT_1432559c8;
extern "C" int DAT_143255984;
extern "C" unsigned DAT_143255980;
extern "C" char DAT_141954448[];
extern "C" char DAT_141969258[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_1408f01f0() {
    try {
        // per-thread counter at TLS slot + 0x2A08, compared against the global guard
        int* threadCounter = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08);  // src: GUESS (low)
        if (CombatPathT_GetObjectType_f01f0_guard_2 <= *threadCounter)
            return g_CombatPathT_GetObjectType_f01f0_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_f01f0_guard_2);
        if (CombatPathT_GetObjectType_f01f0_guard_2 != -1)
            return g_CombatPathT_GetObjectType_f01f0_int;
        if (CombatPathT_GetObjectType_f01f0_guard > *threadCounter) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_f01f0_guard);
            if (CombatPathT_GetObjectType_f01f0_guard == -1) {
                CombatPathT_GetObjectType_f01f0_static_int = BSCRC32_Hash(str_CombatPathRequestOrbit);
                crt_Init_thread_footer(&CombatPathT_GetObjectType_f01f0_guard);
            }
        }
        unsigned cachedPartHash = CombatPathT_GetObjectType_f01f0_static_int;  // src: GUESS (medium)
        unsigned literalHash = BSCRC32_Hash(str_CombatPathT);  // src: GUESS (medium)
        g_CombatPathT_GetObjectType_f01f0_int = cachedPartHash ^ CombatPathT::GetDestinationLocationHash() ^ literalHash;
        crt_Init_thread_footer(&CombatPathT_GetObjectType_f01f0_guard_2);
        return g_CombatPathT_GetObjectType_f01f0_int;
    } catch (...) {
        throw;
    }
}
