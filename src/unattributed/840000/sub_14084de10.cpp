// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterLight>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterLight@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterLight@@)
// Magic-static accessor: combined 32-bit type key = hash("CombatInventoryItemMagicT") ^ sub_140850570 ^ sub_140850a70.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143254520;
extern "C" unsigned DAT_14325451c;

extern "C" unsigned BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemMagic_GetClassType(void) throw(...);  // 140850570
extern "C" unsigned CombatMagicCasterLight_GetObjectType_50a70(void) throw(...);  // 140850a70
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_14084de10(void) throw(...) {
    // src: GUESS (medium) (hash of the type name string)
    // src: GUESS (low) (XOR of first key part)
    static unsigned id = CombatInventoryItemMagic_GetClassType() ^ CombatMagicCasterLight_GetObjectType_50a70() ^ BSCRC32_Hash("CombatInventoryItemMagicT");
    return id;
}
