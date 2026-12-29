// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterScript>::GetCategory  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there)
// Compares float at +0x38 against threshold DAT_1420a2a88, returning 4 or 0.
#include "global_names.h"  // global names
#include "types/CombatInventoryItemMagicT.h"

extern "C" float DAT_1420a2a88;

extern "C" unsigned int sub_14083cd30(const CombatInventoryItemMagicT* item /* src: GUESS (low) */) {
    return (fCombatMagicTacticalDuration <= item->tacticalDuration) ? 4u : 0u;
}
