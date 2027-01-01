// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterRestore>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterRestore@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterRestore@@)
// sub_14084e050 family: thread-safe function-local static, hash of "CombatInventoryItemMagicT" ^ two sibling hashes.
#include "static_name_hash.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatInventoryItemMagic_GetClassType();  // 140850570
extern "C" unsigned CombatMagicCasterRestore_GetObjectType_50c70();  // 140850c70

extern "C" unsigned int sub_14084e050() throw(...) {
    static const unsigned type = BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatInventoryItemMagic_GetClassType() ^ CombatMagicCasterRestore_GetObjectType_50c70();
    return type;
}
