// IMovementPlannerAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementPlannerAgent.h
#include "types/IMovementPlannerAgent.h"
extern "C" void IPipelineStageInterface_dtor(void* a);  // 141215fc0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411d2c50  name: IMovementPlannerAgent::`scalar deleting destructor'  // src: FO4_PDB (IMovementPlannerAgent::`scalar deleting destructor', vtable sim 0.74)
// sub_1411d2c50: Destroys the object; the caller's flag says whether its memory is freed too.
IMovementPlannerAgent* IMovementPlannerAgent::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1411d2c50);
    IPipelineStageInterface_dtor(this);
    // bit 0 of the second argument gates the extra call with argument 8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
