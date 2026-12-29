// name: MovementPlannerAgentNavmeshBounds::~MovementPlannerAgentNavmeshBounds`adjustor{32}'  // src: GUESS (confidence: high) (slot 0 of MovementPlannerAgentNavmeshBounds's vtable for its +0x20 subobject (RTTI); adjustor thunk: this-0x20 then jmp sub_14122eca0 = MovementPlannerAgentNavmeshBounds::~MovementPlannerAgentNavmeshBounds)
// sub_14122ec88: adjustor thunk (-0x20) to sub_14122eca0
#include "types/MovementPlannerAgentNavmeshBounds.h"
struct MovementPlannerAgentNavmeshBounds;
struct Opaque_14122ec88_a1;
extern "C" MovementPlannerAgentNavmeshBounds* MovementPlannerAgentNavmeshBounds_dtor_2eca0(void* self, char deleteFlag);  // 14122eca0

extern "C" MovementPlannerAgentNavmeshBounds* sub_14122ec88(Opaque_14122ec88_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementPlannerAgentNavmeshBounds_dtor_2eca0((char*)subobject - 0x20, deleteFlags);
}
