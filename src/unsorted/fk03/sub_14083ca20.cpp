// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterScript>::GetCategory  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there)
// sub_14083ca20: compares float at +0x38 against global threshold DAT_1420a2a88, returning 4 or 0.
#include "types/CombatInventoryItemMagicT.h"
#include "global_names.h"  // global names
extern "C" float DAT_1420a2a88;

extern "C" unsigned int sub_14083ca20(const CombatInventoryItemMagicT* item /* src: GUESS (medium) */) {
    return (fCombatMagicTacticalDuration <= *(const float*)((const char*)item + 0x38)) ? 4u : 0u;
}
