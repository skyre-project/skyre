// name: MovementPlannerAgentNavmeshBounds::~MovementPlannerAgentNavmeshBounds`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementPlannerAgentNavmeshBounds's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_14122eca0 = MovementPlannerAgentNavmeshBounds::~MovementPlannerAgentNavmeshBounds)
// sub_14122ec7c: this-adjustor thunk (-0x18) to sub_14122eca0
#include "types/MovementPlannerAgentNavmeshBounds.h"
struct MovementPlannerAgentNavmeshBounds;
struct Opaque_14122ec7c_a1;
extern "C" MovementPlannerAgentNavmeshBounds* MovementPlannerAgentNavmeshBounds_dtor_2eca0(void* a1, char a2);  // 14122eca0

extern "C" MovementPlannerAgentNavmeshBounds* sub_14122ec7c(Opaque_14122ec7c_a1* a1, char a2) {
    return MovementPlannerAgentNavmeshBounds_dtor_2eca0((char*)a1 - 0x18, a2);
}
