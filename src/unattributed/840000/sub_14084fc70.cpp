// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterWard>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterWard@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterWard@@)
#include "static_name_hash.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned GetCombatInventoryItemShoutHash();  // 1408506f0
extern "C" unsigned CombatMagicCasterWard_GetObjectType_50ef0();  // 140850ef0

extern "C" unsigned sub_14084fc70() throw(...) {
    static const unsigned type = BSCRC32_Hash("CombatInventoryItemMagicT") ^ GetCombatInventoryItemShoutHash() ^ CombatMagicCasterWard_GetObjectType_50ef0();
    return type;
}
