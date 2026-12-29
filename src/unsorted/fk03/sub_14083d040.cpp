// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterScript>::GetCategory  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there)
// sub_14083d040: returns 4 if DAT_1420a2a88 <= ((Struct_14083d040_a1*)a1)->unk38, else 0
#include "global_names.h"  // global names

namespace {
// Struct_14083d040_a1: the part of an object this function uses; src: SHAPE (a view, the class is CombatInventoryItemMagicT, field names from there)
struct Struct_14083d040_a1 {
    unsigned char _pad_0[0x38];
    float tacticalDuration;  // 38
};
static_assert(sizeof(Struct_14083d040_a1) == 0x3C, "Struct_14083d040_a1 layout");
}
extern "C" float DAT_1420a2a88;

extern "C" unsigned int sub_14083d040(const Struct_14083d040_a1* item /* src: GUESS (low) */) {
    return fCombatMagicTacticalDuration <= item->tacticalDuration ? 4u : 0u;
}
