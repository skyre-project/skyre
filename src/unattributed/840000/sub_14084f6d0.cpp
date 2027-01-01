// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterInvisibility>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterInvisibility@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterInvisibility@@)
// Lazily cached 32-bit hash of "CombatInventoryItemMagicT", gated on a per-thread TLS generation.
#include "static_name_hash.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned GetCombatInventoryItemShoutHash();  // 1408506f0
extern "C" unsigned CombatMagicCasterInvisibility_GetObjectType_509f0();  // 1408509f0

extern "C" unsigned sub_14084f6d0(void) throw(...) {
    static const unsigned type = BSCRC32_Hash("CombatInventoryItemMagicT") ^ GetCombatInventoryItemShoutHash() ^ CombatMagicCasterInvisibility_GetObjectType_509f0();
    return type;
}
