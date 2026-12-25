// name: CombatPathT<CombatPathRequestHover,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestHover@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestHover@@VCombatPathDestinationNone@@)
// Magic-static accessor: type key = hash("CombatPathRequestHover") ^ sub_1408a7cc0() ^ hash("CombatPathT"), nested init guards.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" int DAT_1432559bc;
extern "C" unsigned DAT_1432559b8;
extern "C" int DAT_143255994;
extern "C" unsigned DAT_143255990;

extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned GetCombatPathDestinationNoneID(void);  // 1408a7cc0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_1408efef0(void) {
    try {
        int* tlsSlot = &boot_tls2a08;  // src: GUESS (low) (per-thread init epoch slot)
        if (CombatPathT_GetObjectType_efef0_guard_2 <= *tlsSlot)
            return g_CombatPathT_GetObjectType_efef0_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_efef0_guard_2);
        if (CombatPathT_GetObjectType_efef0_guard_2 != -1)
            return g_CombatPathT_GetObjectType_efef0_int;
        if (CombatPathT_GetObjectType_efef0_guard > *tlsSlot) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_efef0_guard);
            if (CombatPathT_GetObjectType_efef0_guard == -1) {
                CombatPathT_GetObjectType_efef0_static_int = BSCRC32_Hash("CombatPathRequestHover");
                crt_Init_thread_footer(&CombatPathT_GetObjectType_efef0_guard);
            }
        }
        unsigned requestHoverHash = CombatPathT_GetObjectType_efef0_static_int;  // src: GUESS (medium) (hash of "CombatPathRequestHover")
        unsigned combatPathHash = BSCRC32_Hash("CombatPathT");  // src: GUESS (medium) (hash of "CombatPathT")
        g_CombatPathT_GetObjectType_efef0_int = requestHoverHash ^ GetCombatPathDestinationNoneID() ^ combatPathHash;
        crt_Init_thread_footer(&CombatPathT_GetObjectType_efef0_guard_2);
        return g_CombatPathT_GetObjectType_efef0_int;
    } catch (...) {
        throw;
    }
}
