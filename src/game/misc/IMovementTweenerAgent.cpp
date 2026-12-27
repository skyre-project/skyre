// IMovementTweenerAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementTweenerAgent.h
#include "types/IMovementTweenerAgent.h"
extern "C" void IPipelineStageInterface_dtor(void* a);  // 141215fc0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141232df0  name: IMovementTweenerAgent::`scalar deleting destructor'  // src: FO4_PDB (IMovementTweenerAgent::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141232df0: deleting-dtor thunk; base cleanup, optional sized free (flag bit 0), returns this.
IMovementTweenerAgent* IMovementTweenerAgent::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141232df0);
    IPipelineStageInterface_dtor(this);  // src: GUESS (low)
    // bit 0 of flags requests freeing the object itself (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
