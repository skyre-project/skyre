// name: CombatPathT<CombatPathRequestLanding,CombatPathDestinationLocation>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestLanding@@VCombatPathDestinationLocation@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestLanding@@VCombatPathDestinationLocation@@)
// sub_1408effe0: function-local static u32 (thread-safe init) = hash("CombatPathT") ^ sub_1408f0830() ^ inner,
// where inner is a nested function-local static (guard DAT_14325598c) = hash("CombatPathRequestLanding").
#include "types/CombatPathT.h"
#include "global_names.h"  // global names
extern "C" int DAT_1432559c4;
extern "C" int DAT_1432559c0;
extern "C" int DAT_14325598c;
extern "C" int DAT_143255988;
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch
extern "C" char DAT_141954448[];
extern "C" char DAT_141969270[];

extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_1408effe0(void) {
    try {
        int* tlsEpoch = &boot_tls2a08;  // src: GUESS (medium) thread-local init epoch
        // Fast path: static already initialised for this epoch.
        if (CombatPathT_GetObjectType_effe0_guard_2 <= *tlsEpoch)
            return (unsigned)g_CombatPathT_GetObjectType_effe0_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_effe0_guard_2);
        if (CombatPathT_GetObjectType_effe0_guard_2 != -1)
            return (unsigned)g_CombatPathT_GetObjectType_effe0_int;
        // Nested function-local static, initialised under its own guard.
        if (CombatPathT_GetObjectType_effe0_guard > *tlsEpoch) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_effe0_guard);
            if (CombatPathT_GetObjectType_effe0_guard == -1) {
                CombatPathT_GetObjectType_effe0_static_int = (int)BSCRC32_Hash(str_CombatPathRequestLanding);
                crt_Init_thread_footer(&CombatPathT_GetObjectType_effe0_guard);
            }
        }
        unsigned innerHash = (unsigned)CombatPathT_GetObjectType_effe0_static_int;  // src: GUESS (medium) nested static value
        unsigned hash = BSCRC32_Hash(str_CombatPathT);  // src: GUESS (medium) hash of "CombatPathT"
        hash ^= CombatPathT::GetDestinationLocationHash();
        g_CombatPathT_GetObjectType_effe0_int = (int)(hash ^ innerHash);
        crt_Init_thread_footer(&CombatPathT_GetObjectType_effe0_guard_2);
        return (unsigned)g_CombatPathT_GetObjectType_effe0_int;
    } catch (...) {
        throw;
    }
}
