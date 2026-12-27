// IMovementControllerRegisterInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementControllerRegisterInterface.h
#include "types/IMovementControllerRegisterInterface.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141ac41f0[];

// sub_141216c40  name: IMovementControllerRegisterInterface::~IMovementControllerRegisterInterface  // src: COMMONLIB (vtable slot 0x0: virtual ~IMovementControllerRegisterInterface())
// Scalar deleting dtor for IMovementControllerRegisterInterface: set vptr, optional sized delete(8), return this.
IMovementControllerRegisterInterface* IMovementControllerRegisterInterface::DeletingDtor(unsigned int flag) {
    SKD_FN(141216c40);
    *(void**)this = IMovementControllerRegisterInterface_vftable;
    if (flag & 1)
        operator_delete_sized(this, 8);
    return this;
}
