// name: MovementControllerAI::Activate<MovementControllerAI::ActiveAgentSmartPtr>  // src: FO4_PDB (MovementControllerAI::Activate<MovementControllerAI::ActiveAgentSmartPtr>, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// Masks the tag bit off *a1, calls vtable slot +0x30 on the object, returns 1.
#include "types/MovementAgent.h"
#include <stdint.h>

namespace {
// Struct_1412160e0_arAgentOrArbiter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412160e0_arAgentOrArbiter {
    void* agent;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412160e0_arAgentOrArbiter) == 0x8, "Struct_1412160e0_arAgentOrArbiter layout");
}

extern "C" int sub_1412160e0(Struct_1412160e0_arAgentOrArbiter* arAgentOrArbiter /* name src: FO4_PDB */) {
    MovementAgent* obj = (MovementAgent*)((uintptr_t)arAgentOrArbiter->agent & ~(uintptr_t)1);  // src: GUESS (medium) strips low tag bit
    obj->Activate();
    return 1;
}
