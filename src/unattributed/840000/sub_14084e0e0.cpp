// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterScript>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterScript@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterScript@@)
// sub_14084e0e0: lazy thread-guarded init returning cached hash of "CombatInventoryItemMagicT".
#include "static_name_hash.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatInventoryItemMagic_GetClassType();  // 140850570
extern "C" unsigned CombatMagicCasterScript_GetObjectType_50cf0();  // 140850cf0

extern "C" unsigned sub_14084e0e0() throw(...) {
    static const unsigned type = BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatInventoryItemMagic_GetClassType() ^ CombatMagicCasterScript_GetObjectType_50cf0();
    return type;
}
