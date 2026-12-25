// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterLight>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterLight@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterLight@@)
// Magic-static accessor: combined 32-bit type key = hash("CombatInventoryItemMagicT") ^ sub_140850570 ^ sub_140850a70.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" int DAT_143254520;
extern "C" unsigned DAT_14325451c;

extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemMagic_GetClassType(void);  // 140850570
extern "C" unsigned CombatMagicCasterLight_GetObjectType_50a70(void);  // 140850a70
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_14084de10(void) {
    try {
        if (CombatInventoryItemMagicT_GetObjectType_4de10_guard <= boot_tls2a08)
            return CombatInventoryItemMagicT_GetObjectType_4de10_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4de10_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4de10_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4de10_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) (hash of the type name string)
        unsigned partialKey = CombatInventoryItemMagic_GetClassType() ^ nameHash;  // src: GUESS (low) (XOR of first key part)
        CombatInventoryItemMagicT_GetObjectType_4de10_static_int = CombatMagicCasterLight_GetObjectType_50a70() ^ partialKey;
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4de10_guard);
        return CombatInventoryItemMagicT_GetObjectType_4de10_static_int;
    } catch (...) {
        throw;
    }
}
