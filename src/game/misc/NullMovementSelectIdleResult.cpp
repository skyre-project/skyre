// NullMovementSelectIdleResult: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NullMovementSelectIdleResult.h
#include "types/NullMovementSelectIdleResult.h"
extern "C" void IMovementPlayIdleResult_dtor_34b30(void* a);  // 141234b30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411fdc10  name: NullMovementSelectIdleResult::`scalar deleting destructor'  // src: FO4_PDB (NullMovementSelectIdleResult::`scalar deleting destructor', vtable sim 0.74)
NullMovementSelectIdleResult* NullMovementSelectIdleResult::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1411fdc10);
    IMovementPlayIdleResult_dtor_34b30(this);
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}
