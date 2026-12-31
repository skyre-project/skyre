// name: Actor::SetPathfindingGoal  // src: FO4_PDB (order: between 1406a56b0 and 1406a58b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 144, here 188)
// sub_1406a57e0 -- under alloc-tag scope 0x4e: sub_1406f41d0(this->+0xf8, (Actor*)this, &e); sub_14078fd60(sub_1406a5540((Actor*)this), a, b, c, d, e).
// Compile: -EHs + AutoMemContext.
#include "types/AIProcess.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/ActorMover.h"
#include "types/Actor.h"
#include "mem_tag_field_vcall.h"
struct AIProcess;
struct Actor;
struct ActorMover;
struct TESObjectCELL;
struct TESWorldSpace;

// Opaque_1406a57e0_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a57e0_e;
extern "C" void AIProcess_AddAvoidNodesForActor(AIProcess*, Actor*, void*);  // 1406f41d0
extern "C" char ActorMover_SetGoal_8fd60(ActorMover*, void*, TESObjectCELL*, TESWorldSpace*, float, void*);  // 14078fd60
extern "C" unsigned char sub_1406a57e0(Actor* self, void* a, TESObjectCELL* b, TESWorldSpace* c, float d, Opaque_1406a57e0_e* e) {
    AutoMemContext tag(MC_NM_PATH);
    AIProcess_AddAvoidNodesForActor(self->currentProcess, self, &e);
    ActorMover* owner = self->GetCurrentActorMover();  // src: GUESS (low) (returned value is passed as first arg to the callee)
    return ActorMover_SetGoal_8fd60(owner, a, b, c, d, e);  // retail returns the callee's al (callers test al)
}
