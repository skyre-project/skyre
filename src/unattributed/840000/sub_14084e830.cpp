// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterReanimate>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterReanimate@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterReanimate@@)
// Magic-static accessor: combined 32-bit type key = hash("CombatInventoryItemMagicT") ^ sub_1408505f0 ^ sub_140850bf0.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" int DAT_1432546c0;
extern "C" unsigned DAT_1432546bc;

extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemPotion_GetClassType(void);  // 1408505f0
extern "C" unsigned CombatMagicCasterReanimate_GetObjectType_50bf0(void);  // 140850bf0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_14084e830(void) {
    try {
        if (CombatInventoryItemMagicT_GetObjectType_4e830_guard <= boot_tls2a08)
            return CombatInventoryItemMagicT_GetObjectType_4e830_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e830_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4e830_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4e830_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium)
        unsigned partialKey = CombatInventoryItemPotion_GetClassType() ^ nameHash;  // src: GUESS (medium)
        CombatInventoryItemMagicT_GetObjectType_4e830_static_int = CombatMagicCasterReanimate_GetObjectType_50bf0() ^ partialKey;
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e830_guard);
        return CombatInventoryItemMagicT_GetObjectType_4e830_static_int;
    } catch (...) {
        throw;
    }
}
