// MovementPostUpdateArbiter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPostUpdateArbiter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementPostUpdateArbiter.cpp.
#include "types/MovementControllerNPC.h"
#include "types/MovementPostUpdateArbiter.h"
#include "global_names.h"  // global names
struct MovementArbiter;
extern "C" char DAT_141ac5178[];
extern "C" char DAT_141ac5210[];
extern "C" char DAT_141ac5148[];
extern "C" char DAT_143350af0[];
extern "C" void IMovementInterface_dtor_15fa0(void* queryDeltas /* src: GUESS (low) */);  // 141215fa0
extern "C" void MovementArbiter_dtor(MovementArbiter* base /* src: GUESS (low) */);  // 141220890

// sub_14121b8d0  name: MovementPostUpdateArbiter::~MovementPostUpdateArbiter  // src: GUESS (confidence: high) (resets vtables, releases the +0x58 object, destroys the base, matching destructor teardown order)
// MovementPostUpdateArbiter teardown: reset vtables, release +0x58 object, destroy base, tail-call deleter.
void MovementPostUpdateArbiter::Destruct() {
    SKD_FN(14121b8d0);
    (*(void**)this) = MovementPostUpdateArbiter_vftable;
    (*(void**)((char*)(this) + 0x18)) = MovementPostUpdateArbiter_vftable_IMovementQueryDeltas;
    MovementControllerNPC* npc = this->registerInterface;  // src: GUESS (high)
    if (npc) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(npc))->UnregisterInterface)(npc, IMovementQueryDeltas_TypeString);
        this->registerInterface = 0;
    }
    (*(void**)((char*)(this) + 0x18)) = IMovementQueryDeltas_vftable;
    IMovementInterface_dtor_15fa0(&(*(void**)((char*)(this) + 0x18)));
    MovementArbiter_dtor(this);
}
