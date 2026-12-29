// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterScript>::GetCategory  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there)
// Compares float field at +0x38 against threshold DAT_1420a2a88 and returns 4 or 0.
#include "types/CombatInventoryItemMagicT.h"
#include "global_names.h"  // global names

extern "C" float DAT_1420a2a88;

extern "C" unsigned int sub_14083c810(CombatInventoryItemMagicT* item /* src: GUESS (medium) */) {
    if (fCombatMagicTacticalDuration <= item->tacticalDuration)
        return 4;
    return 0;
}
