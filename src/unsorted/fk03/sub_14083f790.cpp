// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterTargetEffect>::GetCategory  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there)
// Checks float field at +0x38 against threshold DAT_1420a2a88 and 0.0f, returning 4 or 5.
#include "types/CombatInventoryItemMagicT.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420a2a88;

extern "C" unsigned int sub_14083f790(const CombatInventoryItemMagicT* item /* src: GUESS (medium) */) {
    float v = item->tacticalDuration;
    if (v >= fCombatMagicTacticalDuration || v == 0.0f)
        return 4;
    return 5;
}
