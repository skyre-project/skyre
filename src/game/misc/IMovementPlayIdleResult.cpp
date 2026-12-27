// IMovementPlayIdleResult: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementPlayIdleResult.h
#include "types/IMovementPlayIdleResult.h"
extern "C" void IMovementPlayIdleResult_dtor_34b30(void* a);  // 141234b30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411d2c90  name: IMovementPlayIdleResult::~IMovementPlayIdleResult  // src: GUESS (confidence: medium) (calls a base cleanup, then if flag bit 0 set frees 8-byte object scalar deleting dtor)
// sub_1411d2c90: call sub_141234b30(a1); if (a2 & 1) call thunk sub_1415a743c(a1, 8); return a1.
IMovementPlayIdleResult* IMovementPlayIdleResult::DeletingDtor(unsigned int flags /* src: GUESS (low) (only bit 0 is tested) */) {
    SKD_FN(1411d2c90);
    IMovementPlayIdleResult_dtor_34b30(this);
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
