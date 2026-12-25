// name: MovementControllerNPC::~MovementControllerNPC`adjustor{304}'  // src: COMMONLIB (vtable slot 0x0: ~IMovementSelectIdle() override)
// sub_14079a640: adjustor thunk (-0x130) to scalar deleting destructor sub_14079a7b0
#include "types/MovementControllerNPC.h"
struct MovementControllerNPC;

extern "C" MovementControllerNPC* MovementControllerNPC_dtor(void* a1, char a2);  // 14079a7b0

extern "C" MovementControllerNPC* sub_14079a640(char* a1, char a2) {
    return MovementControllerNPC_dtor(a1 - 0x130, a2);
}
