// name: CombatPathT<CombatPathRequestStraightPath,CombatPathDestinationLocation>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestStraightPath@@VCombatPathDestinationLocation@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestStraightPath@@VCombatPathDestinationLocation@@)
// sub_1408f04f0: lazily initialised cached hash ("CombatPathT" ^ helper ^ "CombatPathRequestStraightPath") guarded by two Init_thread flags.
#include "types/CombatPathT.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432559ec;
extern "C" unsigned DAT_1432559e8;
extern "C" int DAT_14325596c;
extern "C" unsigned DAT_143255968;
extern "C" char DAT_141954448[];
extern "C" char DAT_141969200[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_1408f04f0() {
    try {
        // per-thread counter at TLS slot offset 0x2A08, compared against the guard generation
        int* threadCounter = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08);  // src: GUESS (low)
        if (CombatPathT_GetObjectType_f04f0_guard_2 <= *threadCounter)
            return g_CombatPathT_GetObjectType_f04f0_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_f04f0_guard_2);
        if (CombatPathT_GetObjectType_f04f0_guard_2 != -1)
            return g_CombatPathT_GetObjectType_f04f0_int;
        if (CombatPathT_GetObjectType_f04f0_guard > *threadCounter) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_f04f0_guard);
            if (CombatPathT_GetObjectType_f04f0_guard == -1) {
                CombatPathT_GetObjectType_f04f0_static_int = BSCRC32_Hash(str_CombatPathRequestStraightPath);
                crt_Init_thread_footer(&CombatPathT_GetObjectType_f04f0_guard);
            }
        }
        unsigned cachedSeed = CombatPathT_GetObjectType_f04f0_static_int;  // src: GUESS (medium)
        unsigned nameHash = BSCRC32_Hash(str_CombatPathT);  // src: GUESS (medium)
        g_CombatPathT_GetObjectType_f04f0_int = cachedSeed ^ CombatPathT::GetDestinationLocationHash() ^ nameHash;
        crt_Init_thread_footer(&CombatPathT_GetObjectType_f04f0_guard_2);
        return g_CombatPathT_GetObjectType_f04f0_int;
    } catch (...) {
        throw;
    }
}
