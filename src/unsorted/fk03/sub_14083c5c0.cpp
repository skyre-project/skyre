// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterScript>::GetCategory  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there)
// sub_14083c5c0: returns 4 if float at [rcx+0x38] >= DAT_1420a2a88, else 0.
#include "types/CombatInventoryItemMagicT.h"
#include "global_names.h"  // global names

extern "C" float DAT_1420a2a88;

extern "C" unsigned int sub_14083c5c0(CombatInventoryItemMagicT* item /* src: GUESS (medium) */) {
    return (item->tacticalDuration >= fCombatMagicTacticalDuration) ? 4u : 0u;
}
