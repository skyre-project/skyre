// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterScript>::GetCategory  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there)
// sub_14083d040: returns 4 if DAT_1420a2a88 <= ((CombatInventoryItemMagicT*)a1)->unk38, else 0
#include "global_names.h"  // global names
#include "types/CombatInventoryItemMagicT.h"

extern "C" float DAT_1420a2a88;

extern "C" unsigned int sub_14083d040(const CombatInventoryItemMagicT* item /* src: GUESS (low) */) {
    return fCombatMagicTacticalDuration <= item->tacticalDuration ? 4u : 0u;
}
