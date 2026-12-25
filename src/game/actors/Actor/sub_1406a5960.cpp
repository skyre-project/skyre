// name: Actor::SetPathfindingGoalAndAngle  // src: FO4_PDB (order: between 1406a58b0 and 1406a5b00; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 180, here 217)
// sub_1406a5960 -- forwards a 8-arg call: registers (this+0xf8 obj) with the callee-side tracker via
// sub_1406f41d0(obj, (Actor*)this, &p8), then dispatches sub_140790020(sub_1406a5540((Actor*)this), ...) with the module-TLS
// tag word held at 0x4e for the whole call (RAII scope guard -> -2 EH frame).
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "types/AIProcess.h"
#include "types/ActorMover.h"
#include "types/Actor.h"
#include "field_vcall_ref_lock_dyn_cast.h"

// Opaque_1406a5960_arg8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a5960_arg8;

extern "C" void AIProcess_AddAvoidNodesForActor(AIProcess*, Actor*, void*);  // 1406f41d0
extern "C" bool ActorMover_SetGoalAndAngle_90020(ActorMover*, void*, void*, TESWorldSpace*, float, float, float, void*);  // 140790020

namespace {
struct TagScope {
    unsigned saved;  // src: GUESS (medium)
    TagScope() {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x4e;
    }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}

// Forwarded arguments are passed through unchanged; names are inferred from position only.
extern "C" bool sub_1406a5960(Actor* self, void* arg2 /* src: GUESS (low) */, TESObjectCELL* arg3 /* src: GUESS (low) */, TESWorldSpace* arg4 /* src: GUESS (low) */, float arg5 /* src: GUESS (low) */, float arg6 /* src: GUESS (low) */, float arg7 /* src: GUESS (low) */, Opaque_1406a5960_arg8* arg8 /* src: GUESS (low) */) {
    TagScope guard;  // src: GUESS (medium)
    AIProcess_AddAvoidNodesForActor(self->currentProcess, self, &arg8);
    ActorMover* cachedObj = self->GetCurrentActorMover();  // src: GUESS (low)
    return ActorMover_SetGoalAndAngle_90020(cachedObj, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
}
