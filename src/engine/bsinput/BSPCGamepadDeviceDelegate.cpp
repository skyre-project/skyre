// BSPCGamepadDeviceDelegate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPCGamepadDeviceDelegate.h
#include "types/BSPCGamepadDeviceDelegate.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140e12350  name: BSPCGamepadDeviceDelegate::~BSPCGamepadDeviceDelegate  // src: COMMONLIB (vtable slot 0x0: ~BSPCGamepadDeviceDelegate() override)
BSPCGamepadDeviceDelegate* BSPCGamepadDeviceDelegate::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140e12350);
    this->Destruct_140e12230();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0xd8u);  // scalar deleting dtor: free 0xD8-byte block
    return this;
}
