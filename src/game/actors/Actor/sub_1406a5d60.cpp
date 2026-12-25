// name: Actor::RequestRotate  // src: FO4_PDB (order: between 1406a58b0 and 1406a6050; same size, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 186, here 186)
// sub_1406a5d60: validate actor state flags, then forward a float3 vector to sub_1407914a0.
#include "types/ActorMover.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
struct ActorMover;

// Opaque_1406a5d60_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a5d60_extra;
extern "C" bool Actor_CanMove(Actor* self);  // 1406878c0
extern "C" bool ActorMover_RequestRotateActor_914a0(ActorMover* self, const void* v, float f, void* p);  // 1407914a0

extern "C" char sub_1406a5d60(Actor* self, float* vec /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, Opaque_1406a5d60_extra* extra /* src: GUESS (low) */) {
    char outBuf[8];  // src: GUESS (medium)
    float localVec[3];  // src: GUESS (medium)
    if (!Actor_CanMove(self))
        return 1;
    // Only proceed for a specific pair of state bits in the flags word at +0xC8.
    unsigned flags = self->actorState1.lifeState & 0x1c0000;  // src: GUESS (medium)
    if (flags != 0 && flags != 0xc0000)
        return 1;
    AIProcess* process = self->currentProcess;  // src: GUESS (medium)
    if (process) {
        if (!process->processLevel && *process->GetLookAtTargetHandle((int*)outBuf) != 0)
            return 1;
    }
    localVec[0] = vec[0];
    localVec[2] = vec[2];
    localVec[1] = vec[1];
    ActorMover* target = self->GetCurrentActorMover();  // src: GUESS (medium)
    return ActorMover_RequestRotateActor_914a0(target, localVec, scale, extra);
}
