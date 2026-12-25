// name: MovementControllerNPC::~MovementControllerNPC`adjustor{312}'  // src: COMMONLIB (vtable slot 0x0: ~IMovementDirectControl() override)
// sub_14079a64c: this-adjustor thunk (-0x138) to sub_14079a7b0
#include "types/MovementControllerNPC.h"
struct MovementControllerNPC;
extern "C" MovementControllerNPC* MovementControllerNPC_dtor(void* a1, char a2);  // 14079a7b0

extern "C" MovementControllerNPC* sub_14079a64c(char* a1, char a2) {
    return MovementControllerNPC_dtor(a1 - 0x138, a2);
}
