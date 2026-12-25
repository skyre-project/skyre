// name: MovementControllerNPC::~MovementControllerNPC`adjustor{320}'  // src: COMMONLIB (vtable slot 0x0: ~IMovementPlannerDirectControl() override)
// sub_14079a658: adjustor thunk (-0x140) to sub_14079a7b0
#include "types/MovementControllerNPC.h"
struct MovementControllerNPC;
extern "C" MovementControllerNPC* MovementControllerNPC_dtor(void* a1, char a2);  // 14079a7b0

extern "C" MovementControllerNPC* sub_14079a658(char* a1, char a2) {
    return MovementControllerNPC_dtor(a1 - 0x140, a2);
}
