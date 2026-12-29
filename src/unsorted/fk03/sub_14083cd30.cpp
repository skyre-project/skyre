// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterScript>::GetCategory  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there)
// Compares float at +0x38 against threshold DAT_1420a2a88, returning 4 or 0.
#include "global_names.h"  // global names

namespace {
// Struct_14083cd30_a1: the part of an object this function uses; src: SHAPE (a view, the class is CombatInventoryItemMagicT, field names from there)
struct Struct_14083cd30_a1 {
    unsigned char _pad_0[0x38];
    float tacticalDuration;  // 38
};
static_assert(sizeof(Struct_14083cd30_a1) == 0x3C, "Struct_14083cd30_a1 layout");
}
extern "C" float DAT_1420a2a88;

extern "C" unsigned int sub_14083cd30(const Struct_14083cd30_a1* item /* src: GUESS (low) */) {
    return (fCombatMagicTacticalDuration <= item->tacticalDuration) ? 4u : 0u;
}
