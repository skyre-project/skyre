// name: Actor::RefreshEquippedActorValueCharge  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406a58b0 -- under alloc-tag scope 0x4e: loc=d; sub_1406f41d0(self->+0xf8, self, &d); r=sub_1406a5540(self); sub_14078ffb0(r,a,f,loc).
#include "types/AIProcess.h"
#include "types/ActorMover.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "mem_tag_ref_rwlock_spin_guards.h"

// Opaque_1406a58b0_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a58b0_loc;
extern "C" void AIProcess_AddAvoidNodesForActor(AIProcess* f, Actor* self, void* loc);  // 1406f41d0
extern "C" bool ActorMover_SetGoal_8ffb0(ActorMover* r, TESObjectREFR* a, float f, void* loc);  // 14078ffb0

extern "C" bool sub_1406a58b0(Actor* self, TESObjectREFR* target /* src: GUESS (low) */, float scale /* src: GUESS (low) */, Opaque_1406a58b0_loc* loc /* src: GUESS (medium) */) {
    AutoMemContext tag(MC_NM_PATH);
    AIProcess_AddAvoidNodesForActor(self->currentProcess, self, &loc);
    ActorMover* equipped = self->GetCurrentActorMover();  // src: GUESS (low)
    return ActorMover_SetGoal_8ffb0(equipped, target, scale, loc);  // retail returns the callee's al (callers test al)
}
