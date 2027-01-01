// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterBoundItem>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterBoundItem@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterBoundItem@@)
// Magic-static init: TLS-gated once-init of a 32-bit type-name hash (xor of three terms), cached in DAT_1432544bc.
#include "static_name_hash.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatInventoryItemStaff_GetClassType(void);  // 140850770
extern "C" unsigned CombatMagicCasterBoundItem_GetObjectType_50870(void);  // 140850870

extern "C" unsigned sub_14084fd90(void) throw(...) {
    static const unsigned type = BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatInventoryItemStaff_GetClassType() ^ CombatMagicCasterBoundItem_GetObjectType_50870();
    return type;
}
