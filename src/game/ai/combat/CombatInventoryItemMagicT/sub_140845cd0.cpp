// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterStagger>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140845cd0: returns sub_14082efd0(a1,a2) && !sub_140561300(a2)
// Callee sub_14082efd0 is CombatInventoryItemShout::CheckShouldEquip.
#include "types/CombatController.h"
extern "C" bool CombatInventoryItemShout_CheckShouldEquip(float a, CombatController* b);  // 14082efd0
extern "C" unsigned int CombatController_IsFleeing(void* a);  // 140561300

extern "C" bool sub_140845cd0(float threshold /* src: GUESS (low) */, CombatController* target /* src: GUESS (low) */) {
    // Second predicate is negated; the first must pass before it is evaluated.
    return CombatInventoryItemShout_CheckShouldEquip(threshold, target) && !(unsigned char)CombatController_IsFleeing(target);
}
