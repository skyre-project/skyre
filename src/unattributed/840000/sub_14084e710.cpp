// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterOffensive>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterOffensive@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterOffensive@@)
#include "static_name_hash.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatInventoryItemPotion_GetClassType();  // 1408505f0
extern "C" unsigned CombatMagicCasterOffensive_GetObjectType_50af0();  // 140850af0

// Thread-safe static init: TLS-slot fast path, else one-time combined hash init.
extern "C" unsigned sub_14084e710() throw(...) {
    static const unsigned type = BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatInventoryItemPotion_GetClassType() ^ CombatMagicCasterOffensive_GetObjectType_50af0();
    return type;
}
