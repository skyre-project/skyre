// IMovementMessageInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementMessageInterface.h
#include "types/IMovementMessageInterface.h"
#include "global_names.h"  // global names
extern "C" char DAT_14192efb0[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14079a6b0  name: IMovementMessageInterface::~IMovementMessageInterface  // src: COMMONLIB (vtable slot 0x0: ~IMovementMessageInterface() override)
// sub_14079a6b0: IMovementMessageInterface ctor/deleting-dtor thunk (vtable store, base call, optional free of 8 bytes)
IMovementMessageInterface* IMovementMessageInterface::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14079a6b0);
    *((void**)this) = IMovementMessageInterface_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
