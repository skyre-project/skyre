// BSListBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSListBase.h
#include "types/BSListBase.h"
#include "global_names.h"  // global names
extern "C" char DAT_141867e60[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418d6b48[];

// sub_1404088d0  name: BSListBase<TriggerEntry::TriggerEvent*>::~BSListBase  // src: EXE (RTTI ?$BSListBase@PEAUTriggerEvent@TriggerEntry; stores vtbl_141867e60 as its own vptr)
// BSListBase<TriggerEntry::TriggerEvent*> scalar deleting dtor: set vptr, optional free(this, 0x20), return this.
BSListBase* BSListBase::DeletingDtor_TriggerEvent(unsigned int flags /* src: GUESS (medium) (bit 0 gates the free call) */) {
    SKD_FN(1404088d0);
    *((void**)this) = BSListBase_TriggerEntry_TriggerEvent_Ptr_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1404aa130  name: BSListBase<BSTempEffectDebris * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSListBase<BSTempEffectDebris * __ptr64>::`scalar deleting destructor', vtable sim 0.73)
// BSListBase<BSTempEffectDebris*> scalar deleting dtor: set vtable, free(this, 0x20) if flags&1, return this.
BSListBase* BSListBase::DeletingDtor_BSTempEffectDebris(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404aa130);
    *(char**)this = BSListBase_BSTempEffectDebris_Ptr_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
