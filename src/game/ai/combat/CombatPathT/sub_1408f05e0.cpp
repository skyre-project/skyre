// name: CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationLocations>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationLocations@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationLocations@@)
#include "types/CombatPathT.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1408f05e0: lazy-init guarded 32-bit hash of "CombatPathT" (TLS-epoch check + Init_thread)
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatPathRequestWeightedMultiGoal_GetTypeId(void);  // 1408f0b30
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432559fc;
extern "C" unsigned int DAT_1432559f8;
extern "C" char DAT_141954448[];

extern "C" unsigned int sub_1408f05e0() {
    try {
        if (CombatPathT_GetObjectType_f05e0_guard <= *(int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x2a08))
            return CombatPathT_GetObjectType_f05e0_static_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_f05e0_guard);
        if (CombatPathT_GetObjectType_f05e0_guard != -1)
            return CombatPathT_GetObjectType_f05e0_static_int;
        unsigned nameHash = BSCRC32_Hash(str_CombatPathT);  // src: GUESS (medium) hash of the "CombatPathT" string
        unsigned combined = CombatPathRequestWeightedMultiGoal_GetTypeId() ^ nameHash;  // src: GUESS (low) xor with a second hash input
        CombatPathT_GetObjectType_f05e0_static_int = combined ^ CombatPathT::ComputeCachedHash();
        crt_Init_thread_footer(&CombatPathT_GetObjectType_f05e0_guard);
        return CombatPathT_GetObjectType_f05e0_static_int;
    } catch (...) {
        throw;
    }
}
