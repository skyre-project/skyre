// BSList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSList.h
#include "types/BSList.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSPointerListBase_dtor(void*, unsigned char);  // 1404aad90

// sub_140408890  name: BSList<TriggerEntry::TriggerEvent *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x0 of BSListBase<TriggerEntry::TriggerEvent *>; 1 of 1 other sourced functions in this slot have the name)
// sub_140408890: calls sub_140408490(this); if (flags & 1) sub_1415a743c(this, 0x20); returns this.
BSList* BSList::DeletingDtor_TriggerEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140408890);
    this->Destruct_TriggerEvent();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1404aa200  name: BSList<BSTempEffectDebris *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x0 of BSListBase<BSTempEffectDebris *>; 1 of 1 other sourced functions in this slot have the name)
// sub_1404aa200: calls sub_1404aad90(this,flag); if (flag&1) sub_1415a743c(this,0x20); returns this.
BSList* BSList::DeletingDtor_BSTempEffectDebris(unsigned char flag /* src: GUESS (high) */) {
    SKD_FN(1404aa200);
    BSPointerListBase_dtor(this, flag);  // src: GUESS (low)
    if (flag & 1)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
