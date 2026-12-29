// name: MovementControllerNPC::~MovementControllerNPC`adjustor{296}'  // src: COMMONLIB (vtable slot 0x0: ~IMovementMotionDrivenControl() override)
// sub_14079a634: adjustor thunk (-0x128) to sub_14079a7b0
#include "types/MovementControllerNPC.h"
struct MovementControllerNPC;
extern "C" MovementControllerNPC* MovementControllerNPC_dtor(void* self, char deleteFlags);  // 14079a7b0

extern "C" MovementControllerNPC* sub_14079a634(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementControllerNPC_dtor(subobject - 0x128, deleteFlags);
}
