// name: MovementControllerNPC::~MovementControllerNPC`adjustor{304}'  // src: COMMONLIB (vtable slot 0x0: ~IMovementSelectIdle() override)
// sub_14079a640: adjustor thunk (-0x130) to scalar deleting destructor sub_14079a7b0
#include "types/MovementControllerNPC.h"
struct MovementControllerNPC;

extern "C" MovementControllerNPC* MovementControllerNPC_dtor(void* self, char deleteFlags);  // 14079a7b0

extern "C" MovementControllerNPC* sub_14079a640(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementControllerNPC_dtor(subobject - 0x130, deleteFlags);
}
