// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterStagger>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterStagger@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterStagger@@)
// Magic-static init: TLS-gated once-init of a 32-bit type-name hash (xor of three terms), cached in DAT_143254594.
#include "static_name_hash.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatInventoryItemMagic_GetClassType(void);  // 140850570
extern "C" unsigned CombatMagicCasterStagger_GetObjectType_50d70(void);  // 140850d70

extern "C" unsigned sub_14084e170(void) throw(...) {
    static const unsigned type = BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatInventoryItemMagic_GetClassType() ^ CombatMagicCasterStagger_GetObjectType_50d70();
    return type;
}
