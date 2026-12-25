// name: MovementControllerNPC::~MovementControllerNPC`adjustor{328}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationSetCallbackFunctor())
// sub_14079a664: [thunk] adjustor{328} to sub_14079a7b0 (scalar deleting destructor thunk)
#include "types/MovementControllerNPC.h"
struct MovementControllerNPC;
extern "C" MovementControllerNPC* MovementControllerNPC_dtor(void* a1, char a2);  // 14079a7b0

extern "C" MovementControllerNPC* sub_14079a664(char* a1, char a2) {
    return MovementControllerNPC_dtor(a1 - 0x148, a2);
}
