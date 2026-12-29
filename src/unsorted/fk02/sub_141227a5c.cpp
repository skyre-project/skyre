// name: MovementPathManagerAgentLoadedAreaMonitor::~MovementPathManagerAgentLoadedAreaMonitor`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementPathManagerAgentLoadedAreaMonitor's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_141227a70 = MovementPathManagerAgentLoadedAreaMonitor::~MovementPathManagerAgentLoadedAreaMonitor)
// sub_141227a5c: this-adjustor thunk (-0x18) to sub_141227a70
#include "types/MovementPathManagerAgentLoadedAreaMonitor.h"
#include "types/IMovementPathManagerAgent.h"

extern "C" MovementPathManagerAgentLoadedAreaMonitor* MovementPathManagerAgentLoadedAreaMonitor_dtor_27a70(void* self, char freeSelf);  // 141227a70

extern "C" MovementPathManagerAgentLoadedAreaMonitor* sub_141227a5c(IMovementPathManagerAgent* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementPathManagerAgentLoadedAreaMonitor_dtor_27a70((char*)subobject - 0x18, deleteFlags);
}
