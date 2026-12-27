// CombatInventoryItemOneHandedBlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemOneHandedBlock.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatInventoryItemOneHandedBlock.cpp.
#include "types/CombatInventoryItemOneHandedBlock.h"
// sub_14082f2e0: scalar deleting destructor for CII (base dtor, then sized free of 0x38 bytes if flag bit 0 set)
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(void* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14082f2e0  name: CombatInventoryItemOneHandedBlock::`scalar deleting destructor'  // src: LE_MAP (??_GCombatInventoryItemOneHandedBlock@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_14082f2e0: scalar deleting destructor for CII (base dtor, then sized free of 0x38 bytes if flag bit 0 set)
CombatInventoryItemOneHandedBlock* CombatInventoryItemOneHandedBlock::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14082f2e0);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 requests freeing the object itself (deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x38);
    return (CombatInventoryItemOneHandedBlock*)self;
}
