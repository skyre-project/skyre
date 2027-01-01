// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterCloak>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterCloak@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterCloak@@)
// Magic-static init: TLS-gated once-init of a 32-bit type-name hash (xor of three terms), cached in DAT_143254544.
#include "static_name_hash.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatInventoryItemMagic_GetClassType(void);  // 140850570
extern "C" unsigned CombatMagicCasterCloak_GetObjectType_508f0(void);  // 1408508f0

extern "C" unsigned sub_14084dc60(void) throw(...) {
    static const unsigned type = BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatInventoryItemMagic_GetClassType() ^ CombatMagicCasterCloak_GetObjectType_508f0();
    return type;
}
