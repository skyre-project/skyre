// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterArmor>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterArmor@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterArmor@@)
// Static-init guarded cached hash (TLS-indexed guard check, then init once and cache in DAT_14325448c).
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType() throw(...);  // 1408505f0
extern "C" unsigned CombatMagicCasterArmor_GetObjectType_507f0() throw(...);  // 1408507f0

extern "C" int DAT_143254490;
extern "C" unsigned DAT_14325448c;
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned sub_14084e3b0() throw(...) {
    // src: GUESS (medium) (hash of the string literal)
    // src: GUESS (low) (xor-combined intermediate)
    static unsigned id = CombatInventoryItemPotion_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterArmor_GetObjectType_507f0();
    return id;
}
