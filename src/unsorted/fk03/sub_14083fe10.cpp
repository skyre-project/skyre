// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterTargetEffect>::GetCategory  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there)
// sub_14083fe10: returns 5 if float at +0x38 is strictly between 0.0f and DAT_1420a2a88 (or negative non-zero), else 4.
#include "types/CombatInventoryItemMagicT.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420a2a88;

extern "C" uint32_t sub_14083fe10(const CombatInventoryItemMagicT* item /* src: GUESS (medium) */) {
    float v = item->tacticalDuration;
    if (v < fCombatMagicTacticalDuration && v != 0.0f)
        return 5;
    return 4;
}
