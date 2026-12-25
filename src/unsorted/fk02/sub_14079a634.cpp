// name: MovementControllerNPC::~MovementControllerNPC`adjustor{296}'  // src: COMMONLIB (vtable slot 0x0: ~IMovementMotionDrivenControl() override)
// sub_14079a634: adjustor thunk (-0x128) to sub_14079a7b0
#include "types/MovementControllerNPC.h"
struct MovementControllerNPC;
extern "C" MovementControllerNPC* MovementControllerNPC_dtor(void* a1, char a2);  // 14079a7b0

extern "C" MovementControllerNPC* sub_14079a634(char* a1, char a2) {
    return MovementControllerNPC_dtor(a1 - 0x128, a2);
}
