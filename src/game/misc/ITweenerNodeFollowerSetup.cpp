// ITweenerNodeFollowerSetup: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ITweenerNodeFollowerSetup.h
#include "types/ITweenerNodeFollowerSetup.h"
#include "global_names.h"  // global names
extern "C" char DAT_141932360[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407ab9d0  name: ITweenerNodeFollowerSetup::`scalar deleting destructor'  // src: LE_MAP (??_GITweenerNodeFollowerSetup@@UAEPAXI@Z, matched by vtable slot 0x0 of ITweenerNodeFollowerSetup)
// sub_1407ab9d0: scalar deleting destructor for ITweenerNodeFollowerSetup (sets vptr, base dtor, optional delete of 8 bytes)
ITweenerNodeFollowerSetup* ITweenerNodeFollowerSetup::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407ab9d0);
    *((void**)this) = ITweenerNodeFollowerSetup_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    // bit 0 of the flags requests freeing the 8-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
