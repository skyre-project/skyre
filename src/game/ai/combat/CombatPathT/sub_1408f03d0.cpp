// name: CombatPathT<CombatPathRequestStandard,CombatPathDestinationLocation>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestStandard@@VCombatPathDestinationLocation@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestStandard@@VCombatPathDestinationLocation@@)
// sub_1408f03d0: function-local static u32 (thread-safe init): hash("CombatPathT") ^ sub_1408f0ab0 ^ sub_1408f0830, cached in DAT_143255a18.
#include "types/CombatPathT.h"
#include "global_names.h"  // global names
extern "C" unsigned DAT_143255a18;
extern "C" int DAT_143255a1c;
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch
extern "C" char DAT_141954448[];
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatPathRequestStandard_GetHash(void);  // 1408f0ab0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_1408f03d0(void) {
    try {
        // Fast path: guard already initialised for this thread epoch.
        if (CombatPathT_GetObjectType_f03d0_guard <= boot_tls2a08)
            return CombatPathT_GetObjectType_f03d0_static_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_f03d0_guard);
        if (CombatPathT_GetObjectType_f03d0_guard != -1)
            return CombatPathT_GetObjectType_f03d0_static_int;
        unsigned hash = BSCRC32_Hash(str_CombatPathT);  // src: GUESS (medium)
        // sub_1408f0ab0 is CombatPathRequestStandard::GetHash.
        hash ^= CombatPathRequestStandard_GetHash();
        CombatPathT_GetObjectType_f03d0_static_int = hash ^ CombatPathT::GetDestinationLocationHash();
        crt_Init_thread_footer(&CombatPathT_GetObjectType_f03d0_guard);
        return CombatPathT_GetObjectType_f03d0_static_int;
    } catch (...) {
        throw;
    }
}
