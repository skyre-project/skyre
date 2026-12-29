// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterOffensive>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_1408494f0: returns sub_14082efd0(a1,a2) && !sub_140561300(a2)
#include "types/CombatController.h"
extern "C" unsigned char CombatInventoryItemShout_CheckShouldEquip(float self, CombatController* controller);  // 14082efd0
extern "C" unsigned int CombatController_IsFleeing(void* a);  // 140561300

extern "C" bool sub_1408494f0(float threshold /* src: GUESS (low) */, CombatController* item /* src: GUESS (low) */) {
    return CombatInventoryItemShout_CheckShouldEquip(threshold, item) && !(unsigned char)CombatController_IsFleeing(item);
}
