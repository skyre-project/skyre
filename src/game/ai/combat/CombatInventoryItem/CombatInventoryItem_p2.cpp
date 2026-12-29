// CombatInventoryItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItem.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatInventoryItem.cpp.
#include "types/CombatInventoryItem.h"
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(void* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14082f1a0  name: CombatInventoryItem::~CombatInventoryItem  // src: COMMONLIB (vtable slot 0x0: ~CombatInventoryItem() override)
// sub_14082f1a0: deleting-dtor wrapper for CII; runs base dtor, frees 0x30 bytes if flags&1, returns this.
CombatInventoryItem* CombatInventoryItem::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14082f1a0);
    CombatInventoryItem_dtor_2cd30(this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x30);
    return this;
}
