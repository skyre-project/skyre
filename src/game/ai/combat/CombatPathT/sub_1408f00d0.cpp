// name: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationLocations>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationLocations@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationLocations@@)
#include "types/CombatPathT.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Magic-static lazy-init of a cached 32-bit hash of "CombatPathT" with TLS-indexed fast path.
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatPathRequestMultiGoalId();  // 1408f0a30
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143255a0c;
extern "C" unsigned DAT_143255a08;

extern "C" unsigned sub_1408f00d0() {
    if (CombatPathT_GetObjectType_f00d0_guard <= *(int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x2a08))
        return CombatPathT_GetObjectType_f00d0_static_int;
    try {
        crt_Init_thread_header(&CombatPathT_GetObjectType_f00d0_guard);
        if (CombatPathT_GetObjectType_f00d0_guard != -1)
            return CombatPathT_GetObjectType_f00d0_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatPathT");  // src: GUESS (medium)
        unsigned mixedHash = GetCombatPathRequestMultiGoalId() ^ nameHash;  // src: GUESS (low)
        CombatPathT_GetObjectType_f00d0_static_int = mixedHash ^ CombatPathT::ComputeCachedHash();
        crt_Init_thread_footer(&CombatPathT_GetObjectType_f00d0_guard);
    } catch (...) {
        throw;
    }
    return CombatPathT_GetObjectType_f00d0_static_int;
}
