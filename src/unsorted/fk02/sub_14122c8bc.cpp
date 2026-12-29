// name: MovementHandlerAgentStrafing::`vector deleting destructor'  // src: FO4_PDB (MovementHandlerAgentStrafing::`vector deleting destructor', obj ?, Diaphora partial match (Local affinity, ratio 0.703), agrees with candidate rank 1)
// Adjustor thunk (-0x18) to sub_14122c8d0
#include "types/MovementHandlerAgentDirectionPassThrough.h"
struct MovementHandlerAgentDirectionPassThrough;
struct Opaque_14122c8bc_a1;
extern "C" MovementHandlerAgentDirectionPassThrough* MovementHandlerAgentDirectionPassThrough_dtor(void* self, char flags);  // 14122c8d0

extern "C" MovementHandlerAgentDirectionPassThrough* sub_14122c8bc(Opaque_14122c8bc_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementHandlerAgentDirectionPassThrough_dtor((char*)subobject - 0x18, deleteFlags);
}
