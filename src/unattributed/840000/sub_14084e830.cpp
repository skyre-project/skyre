// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterReanimate>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterReanimate@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterReanimate@@)
// Magic-static accessor: combined 32-bit type key = hash("CombatInventoryItemMagicT") ^ sub_1408505f0 ^ sub_140850bf0.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1432546c0;
extern "C" unsigned DAT_1432546bc;

extern "C" unsigned BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemPotion_GetClassType(void) throw(...);  // 1408505f0
extern "C" unsigned CombatMagicCasterReanimate_GetObjectType_50bf0(void) throw(...);  // 140850bf0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_14084e830(void) throw(...) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    static unsigned id = CombatInventoryItemPotion_GetClassType() ^ CombatMagicCasterReanimate_GetObjectType_50bf0() ^ BSCRC32_Hash("CombatInventoryItemMagicT");
    return id;
}
