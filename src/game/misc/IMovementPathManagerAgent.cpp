// IMovementPathManagerAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementPathManagerAgent.h
#include "types/IMovementPathManagerAgent.h"
extern "C" void IPipelineStageInterface_dtor(void* a);  // 141215fc0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411d2c10  name: IMovementPathManagerAgent::`scalar deleting destructor'  // src: FO4_PDB (IMovementPathManagerAgent::`scalar deleting destructor', vtable sim 0.74)
// sub_1411d2c10: Destroys the object; the caller's flag says whether its memory is freed too.
IMovementPathManagerAgent* IMovementPathManagerAgent::DeletingDtor(unsigned int flags /* src: GUESS (low) (bit 0 gates a follow-up call) */) {
    SKD_FN(1411d2c10);
    IPipelineStageInterface_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
