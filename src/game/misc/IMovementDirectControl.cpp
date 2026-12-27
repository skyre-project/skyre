// IMovementDirectControl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementDirectControl.h
#include "types/IMovementDirectControl.h"
#include "global_names.h"  // global names
extern "C" char DAT_14192efd8[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14079a670  name: IMovementDirectControl::~IMovementDirectControl  // src: COMMONLIB (vtable slot 0x0: ~IMovementDirectControl() override)
IMovementDirectControl* IMovementDirectControl::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14079a670);
    *((void**)this) = IMovementDirectControl_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
