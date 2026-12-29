// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterTargetEffect>::GetCategory  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there)
// sub_14083f0e0: returns 4 if float at +0x38 is >= DAT_1420a2a88 or == 0.0f, else 5.
#include "types/CombatInventoryItemMagicT.h"
#include "global_names.h"  // global names

extern "C" float DAT_1420a2a88;

extern "C" unsigned int sub_14083f0e0(CombatInventoryItemMagicT* item /* src: GUESS (medium) */) {
    float v = item->tacticalDuration;
    if (v >= fCombatMagicTacticalDuration || v == 0.0f)
        return 4;
    return 5;
}
