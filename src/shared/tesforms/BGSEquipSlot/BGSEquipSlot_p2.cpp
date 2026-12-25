// BGSEquipSlot: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEquipSlot.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSEquipSlot.cpp.
#include "types/BGSEquipSlot.h"
#include "mem_tag_field_vcall.h"
extern "C" char BGSEquipSlot_UsesSlot(BGSEquipSlot* x, BGSEquipSlot* self);  // 14038f9c0

// sub_14038f910  name: BGSEquipSlot::CheckForSlotConflict  // src: LE_MAP (?CheckForSlotConflict@BGSEquipSlot@@QBE_NPBV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14038f910 -- recursive tree search: true if sub_14038f9c0(x, self) or any child (array at +0x20, count +0x30) recurses true.
char BGSEquipSlot::CheckForSlotConflict(BGSEquipSlot* target /* src: GUESS (medium) */) {
    SKD_FN(14038f910);
    char found = 0;  // src: GUESS (high)
    if (target) {
        if (BGSEquipSlot_UsesSlot(target, this)) return 1;
        unsigned count = this->parentSlots.size;  // src: GUESS (high)
        unsigned index = 0;  // src: GUESS (high)
        do {
            if (index >= count) break;
            found = this->parentSlots.items[index]->CheckForSlotConflict(target);  // src: GUESS (low)
            ++index;
        } while (!found);
    }
    return found;  // src: GUESS (low)
}
