// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterArmor>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterArmor@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterArmor@@)
// sub_14084fd00: thread-safe magic static init for a hashed value (TLS fast-path check, then one-time init).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254498;
extern "C" int DAT_143254494;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemStaff_GetClassType() throw(...);  // 140850770
extern "C" unsigned CombatMagicCasterArmor_GetObjectType_507f0() throw(...);  // 1408507f0

extern "C" unsigned sub_14084fd00() throw(...) {
    // src: GUESS (medium)
    // src: GUESS (low)
    static unsigned id = CombatInventoryItemStaff_GetClassType() ^ BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ CombatMagicCasterArmor_GetObjectType_507f0();
    return id;
}
