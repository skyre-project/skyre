// name: [thunk]:MovementPlannerAgent::`scalar deleting destructor'`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_141226cb0; RTTI: vtable slot 0 of the MovementPlannerAgent base at +18)
// sub_141226aa0: secondary-base this-adjustor thunk (-0x18) to sub_141226cb0
#include "types/MovementPlannerAgent.h"
struct MovementPlannerAgent;
struct Opaque_141226aa0_self;
extern "C" MovementPlannerAgent* MovementPlannerAgent_delete(MovementPlannerAgent* self, int flags);  // 141226cb0

extern "C" MovementPlannerAgent* sub_141226aa0(Opaque_141226aa0_self* self, int flags) {
    return MovementPlannerAgent_delete((MovementPlannerAgent*)((char*)self - 0x18), flags);
}
