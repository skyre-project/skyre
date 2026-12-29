// name: MovementControllerNPC::~MovementControllerNPC`adjustor{288}'  // src: COMMONLIB (vtable slot 0x0: ~IMovementMessageInterface() override)
// Adjuster thunk to sub_14079a7b0 (-0x120)
#include "types/MovementControllerNPC.h"
struct MovementControllerNPC;
extern "C" MovementControllerNPC* MovementControllerNPC_dtor(void* self, char deleteFlags);  // 14079a7b0

extern "C" MovementControllerNPC* sub_14079a628(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementControllerNPC_dtor(subobject - 0x120, deleteFlags);
}
