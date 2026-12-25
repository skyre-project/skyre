// name: `anonymous namespace'::MovementControllerAIAdapter::`scalar deleting destructor'  // src: FO4_PDB (`anonymous namespace'::MovementControllerAIAdapter::`scalar deleting destructor', vtref sim 0.73)
// Scalar deleting dtor for IMovementControllerNPCFunctor: set vptr, optional sized delete (16), return this.
#include "types/_A0x75fc35b2__MovementControllerAIAdapter.h"
#include "global_names.h"  // global names
extern "C" char DAT_141910358[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x75fc35b2__MovementControllerAIAdapter* sub_14078ba20(_A0x75fc35b2__MovementControllerAIAdapter* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = IMovementControllerNPCFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
