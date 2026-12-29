// name: MovementHandlerAgentStairsHelper::`vector deleting destructor'  // src: LE_MAP (??_EMovementHandlerAgentStairsHelper@@WM@AEPAXI@Z, matched by vtable slot 0x0 of MovementHandlerAgentStairsHelper (+0x18))
// sub_1407a68cc: -0x18 this-adjustor thunk to sub_1407a68e0
#include "types/MovementHandlerAgentStairsHelper.h"
#include "types/IMovementHandlerAgent.h"

extern "C" MovementHandlerAgentStairsHelper* MovementHandlerAgentStairsHelper_delete_a68e0(void* self, char flags);  // 1407a68e0

extern "C" MovementHandlerAgentStairsHelper* sub_1407a68cc(IMovementHandlerAgent* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementHandlerAgentStairsHelper_delete_a68e0((char*)subobject - 0x18, deleteFlags);
}
