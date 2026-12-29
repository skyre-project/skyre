// name: MovementControllerNPC::~MovementControllerNPC`adjustor{312}'  // src: COMMONLIB (vtable slot 0x0: ~IMovementDirectControl() override)
// sub_14079a64c: this-adjustor thunk (-0x138) to sub_14079a7b0
#include "types/MovementControllerNPC.h"
struct MovementControllerNPC;
extern "C" MovementControllerNPC* MovementControllerNPC_dtor(void* self, char deleteFlags);  // 14079a7b0

extern "C" MovementControllerNPC* sub_14079a64c(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementControllerNPC_dtor(subobject - 0x138, deleteFlags);
}
