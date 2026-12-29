// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@)
// sub_14089d400: lazy per-thread-guarded init of CombatPath hash value (returns cached dword_A4).
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432550a4;
extern "C" int DAT_1432550a8;
extern "C" int DAT_1432550b4;
extern "C" int DAT_1432550b8;
extern "C" char DAT_141954448[];
extern "C" char DAT_1419549a8[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatPathingGoalPolicyFlank_GetClassType();  // 14089d8a0
extern "C" unsigned GetCombatPathDestinationRefID();  // 14089d820
extern "C" unsigned CombatPathingSearchPolicyFlank_GetClassType();  // 14089d9c0

extern "C" unsigned sub_14089d400() {
    try {
        unsigned int tlsSlot = g_tls_index;  // src: GUESS (low) TLS slot index
        int* threadCounter = (int*)(((char**)__readgsqword(0x58))[tlsSlot] + 0x2A08);  // src: GUESS (low) per-thread counter at TLS+0x2A08
        if (CombatPathT_GetObjectType_9d400_guard <= *threadCounter)
            return g_CombatPathT_GetObjectType_9d400_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_9d400_guard);
        if (CombatPathT_GetObjectType_9d400_guard != -1)
            return g_CombatPathT_GetObjectType_9d400_int;
        if (CombatPathT_GetObjectType_9d400_guard_2 > *threadCounter) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_9d400_guard_2);
            if (CombatPathT_GetObjectType_9d400_guard_2 == -1) {
                unsigned int strHashA = BSCRC32_Hash(str_CombatPathRequestHover);  // src: GUESS (low) hash of first string
                unsigned int mixed = strHashA ^ CombatPathingGoalPolicyFlank_GetClassType();  // src: GUESS (low) combined with first helper
                CombatPathT_GetObjectType_9d400_static_int = mixed ^ CombatPathingSearchPolicyFlank_GetClassType();
                crt_Init_thread_footer(&CombatPathT_GetObjectType_9d400_guard_2);
            }
        }
        int cachedB4 = CombatPathT_GetObjectType_9d400_static_int;  // src: GUESS (low) value saved by the init above
        unsigned int strHashB = BSCRC32_Hash(str_CombatPathT);  // src: GUESS (low) hash of second string
        g_CombatPathT_GetObjectType_9d400_int = strHashB ^ GetCombatPathDestinationRefID() ^ (unsigned)cachedB4;
        crt_Init_thread_footer(&CombatPathT_GetObjectType_9d400_guard);
        return g_CombatPathT_GetObjectType_9d400_int;
    } catch (...) { throw; }
}
