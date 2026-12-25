// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterOffensive>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterOffensive@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterOffensive@@)
// sub_140850060: function-local static u32 (thread-safe init): hash("CombatInventoryItemMagicT") ^ sub_140850770 ^ sub_140850af0, cached in DAT_143254624.
#include "global_names.h"  // global names
extern "C" unsigned DAT_143254624;
extern "C" int DAT_143254628;
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch
extern "C" char DAT_14194fc50[];
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemStaff_GetClassType(void);  // 140850770
extern "C" unsigned CombatMagicCasterOffensive_GetObjectType_50af0(void);  // 140850af0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_140850060(void) {
    try {
        // Fast path: guard already initialised for this thread epoch.
        if (CombatInventoryItemMagicT_GetObjectType_50060_guard <= boot_tls2a08)
            return CombatInventoryItemMagicT_GetObjectType_50060_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_50060_guard);
        if (CombatInventoryItemMagicT_GetObjectType_50060_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_50060_static_int;
        unsigned hash_value = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium) hash of the "CombatInventoryItemMagicT" string
        hash_value ^= CombatInventoryItemStaff_GetClassType();
        CombatInventoryItemMagicT_GetObjectType_50060_static_int = hash_value ^ CombatMagicCasterOffensive_GetObjectType_50af0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_50060_guard);
        return CombatInventoryItemMagicT_GetObjectType_50060_static_int;
    } catch (...) {
        throw;
    }
}
