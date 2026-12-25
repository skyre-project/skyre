// name: CombatPathT<CombatPathRequestFlyingAttack,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestFlyingAttack@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestFlyingAttack@@VCombatPathDestinationNone@@)
// sub_1408efe00: lazily initialised cached hash ("CombatPathT" ^ helper ^ "CombatPathRequestFlyingAttack") guarded by two Init_thread flags.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432559b4;
extern "C" unsigned DAT_1432559b0;
extern "C" int DAT_14325599c;
extern "C" unsigned DAT_143255998;
extern "C" char DAT_141954448[];
extern "C" char DAT_1419694f0[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned GetCombatPathDestinationNoneID();  // 1408a7cc0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_1408efe00() {
    try {
        int* threadSlot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08);  // src: GUESS (medium) per-thread counter read against the cache guard
        if (CombatPathT_GetObjectType_efe00_guard_2 <= *threadSlot)
            return g_CombatPathT_GetObjectType_efe00_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_efe00_guard_2);
        if (CombatPathT_GetObjectType_efe00_guard_2 != -1)
            return g_CombatPathT_GetObjectType_efe00_int;
        if (CombatPathT_GetObjectType_efe00_guard > *threadSlot) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_efe00_guard);
            if (CombatPathT_GetObjectType_efe00_guard == -1) {
                CombatPathT_GetObjectType_efe00_static_int = BSCRC32_Hash(str_CombatPathRequestFlyingAttack);
                crt_Init_thread_footer(&CombatPathT_GetObjectType_efe00_guard);
            }
        }
        unsigned cachedSeed = CombatPathT_GetObjectType_efe00_static_int;  // src: GUESS (medium) value stored by the inner guarded init
        unsigned nameHash = BSCRC32_Hash(str_CombatPathT);  // src: GUESS (medium) hash of the "CombatPathT" string
        g_CombatPathT_GetObjectType_efe00_int = cachedSeed ^ GetCombatPathDestinationNoneID() ^ nameHash;
        crt_Init_thread_footer(&CombatPathT_GetObjectType_efe00_guard_2);
        return g_CombatPathT_GetObjectType_efe00_int;
    } catch (...) {
        throw;
    }
}
