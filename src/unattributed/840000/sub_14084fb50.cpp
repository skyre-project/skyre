// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterSummon>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterSummon@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterSummon@@)
// Magic-static accessor: combined 32-bit type key = hash("CombatInventoryItemMagicT") ^ sub_1408506f0 ^ sub_140850df0.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" int DAT_1432545b8;
extern "C" unsigned DAT_1432545b4;

extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned GetCombatInventoryItemShoutHash(void);  // 1408506f0
extern "C" unsigned CombatMagicCasterSummon_GetObjectType_50df0(void);  // 140850df0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_14084fb50(void) {
    try {
        // Fast path: the cached key is valid for this thread's guard state.
        if (CombatInventoryItemMagicT_GetObjectType_4fb50_guard <= boot_tls2a08)
            return CombatInventoryItemMagicT_GetObjectType_4fb50_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4fb50_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4fb50_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4fb50_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium)
        unsigned keyMix = GetCombatInventoryItemShoutHash() ^ nameHash;  // src: GUESS (medium)
        CombatInventoryItemMagicT_GetObjectType_4fb50_static_int = CombatMagicCasterSummon_GetObjectType_50df0() ^ keyMix;
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4fb50_guard);
        return CombatInventoryItemMagicT_GetObjectType_4fb50_static_int;
    } catch (...) {
        throw;
    }
}
