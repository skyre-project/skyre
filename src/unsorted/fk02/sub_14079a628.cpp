// name: MovementControllerNPC::~MovementControllerNPC`adjustor{288}'  // src: COMMONLIB (vtable slot 0x0: ~IMovementMessageInterface() override)
// Adjuster thunk to sub_14079a7b0 (-0x120)
#include "types/MovementControllerNPC.h"
struct MovementControllerNPC;
extern "C" MovementControllerNPC* MovementControllerNPC_dtor(void* a1, char a2);  // 14079a7b0

extern "C" MovementControllerNPC* sub_14079a628(char* a1, char a2) {
    return MovementControllerNPC_dtor(a1 - 0x120, a2);
}
