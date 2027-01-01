// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterScript>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterScript@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterScript@@)
// Magic-static init: TLS-gated once-init of a 32-bit type-name hash (xor of three terms), cached in DAT_14325466c.
#include "static_name_hash.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatInventoryItemPotion_GetClassType(void);  // 1408505f0
extern "C" unsigned CombatMagicCasterScript_GetObjectType_50cf0(void);  // 140850cf0

extern "C" unsigned sub_14084e950(void) throw(...) {
    static const unsigned type = BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatInventoryItemPotion_GetClassType() ^ CombatMagicCasterScript_GetObjectType_50cf0();
    return type;
}
