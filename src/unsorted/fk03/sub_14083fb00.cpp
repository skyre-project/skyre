// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterTargetEffect>::GetCategory  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there)
// sub_14083fb00: returns 5 if float at +0x38 is in (0.0f, DAT_1420a2a88) (or negative), else 4.
#include "types/CombatInventoryItemMagicT.h"
#include "global_names.h"  // global names
extern "C" float DAT_1420a2a88;

extern "C" unsigned int sub_14083fb00(CombatInventoryItemMagicT* self) {
    float v = self->tacticalDuration;
    if (v < fCombatMagicTacticalDuration && v != 0.0f)
        return 5;
    return 4;
}
