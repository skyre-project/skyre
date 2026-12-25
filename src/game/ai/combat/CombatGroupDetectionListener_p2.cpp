// CombatGroupDetectionListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatGroupDetectionListener.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatGroupDetectionListener.cpp.
#include "types/CombatGroupDetectionListener.h"
#pragma optimize("t", on)

// sub_140818090  name: CombatGroupDetectionListener::ClearCombatGroup  // src: FO4_PDB (order: between 140817fa0 and 14081a870; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 9, here 9)
void CombatGroupDetectionListener::ClearCombatGroup() {
    SKD_FN(140818090);
    this->combatGroup = nullptr;
}
