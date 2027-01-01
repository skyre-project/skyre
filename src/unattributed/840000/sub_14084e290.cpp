// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterTargetEffect>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterTargetEffect@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterTargetEffect@@)
// sub_14084e290 family: thread-safe function-local static, hash of "CombatInventoryItemMagicT" ^ two sibling hashes.
#include "static_name_hash.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatInventoryItemMagic_GetClassType();  // 140850570
extern "C" unsigned CombatMagicCasterTargetEffect_GetObjectType_50e70();  // 140850e70

extern "C" unsigned int sub_14084e290() throw(...) {
    static const unsigned type = BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatInventoryItemMagic_GetClassType() ^ CombatMagicCasterTargetEffect_GetObjectType_50e70();
    return type;
}
