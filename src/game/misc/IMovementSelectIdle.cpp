// IMovementSelectIdle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementSelectIdle.h
#include "types/IMovementSelectIdle.h"
extern "C" void IMovementSelectIdle_dtor_cc6c0(void* a);  // 1411cc6c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14079a770  name: IMovementSelectIdle::~IMovementSelectIdle  // src: COMMONLIB (vtable slot 0x0: ~IMovementSelectIdle() override)
// sub_14079a770: Destroys the object; the caller's flag says whether its memory is freed too.
IMovementSelectIdle* IMovementSelectIdle::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14079a770);
    IMovementSelectIdle_dtor_cc6c0(this);  // src: GUESS (low)
    if ((flags & 1) != 0)  // bit 0 = delete-after-destroy flag
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
