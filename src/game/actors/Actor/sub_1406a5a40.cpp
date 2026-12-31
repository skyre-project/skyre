// name: Actor::SetPathfindingGoalAndAngle  // src: FO4_PDB (order: between 1406a58b0 and 1406a5b00; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 143, here 184)
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/ActorMover.h"
#include "types/Actor.h"
#include "task_msg_ref28_spin_guard.h"
struct ActorMover;
struct TESObjectREFR;

// Opaque_1406a5a40_rot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a5a40_rot;
extern "C" void AIProcess_AddAvoidNodesForActor(AIProcess*, Actor*, void*);  // 1406f41d0
extern "C" unsigned char ActorMover_SetGoalAndAngle_90180(ActorMover*, TESObjectREFR*, float, float, void*);  // 140790180
extern "C" void sub_1406a5a40(Actor* self, TESObjectREFR* pos /* src: GUESS (low) */, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, Opaque_1406a5a40_rot* rot /* src: GUESS (low) */) {
    AutoMemContext tag(MC_NM_PATH);
    AIProcess_AddAvoidNodesForActor(self->currentProcess, self, &rot);
    ActorMover* mountRoot = self->GetCurrentActorMover();  // src: GUESS (medium)
    ActorMover_SetGoalAndAngle_90180(mountRoot, pos, x, y, rot);
}
