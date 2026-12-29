// name: ActorTurnDeltaChannel<Actor,float>::operator()  // src: LE_MAP (??R?$ActorTurnDeltaChannel@VActor@@M@@IAEXABVBSFixedStringCI@@ABVActor@@AAM@Z, matched by call graph: the one unmatched callee of a matched caller)
// Reconstructed sub_1407c6be0: angle-threshold update of *newAngle / *prevAngle with optional callback at actor->currentProcess.
#include "types/ActorState.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <math.h>
struct AIProcess;

extern "C" bool Actor_GetFreezeGraphLocomotionChannel(Actor* o);  // 1406adea0
extern "C" void AIProcess_QueueAnimationAction(AIProcess* o, void* p);  // 1406f3110

extern "C" void sub_1407c6be0(float* prevAngle /* src: GUESS (medium) */, __int64 unusedArg /* src: GUESS (high) */, bool notifyChange /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, float* newAngle /* src: GUESS (medium) */) {
    if (Actor_GetFreezeGraphLocomotionChannel(actor)) {
        *(unsigned*)newAngle = *(unsigned*)prevAngle;
        return;
    }
    ActorState* actorState = &static_cast<ActorState&>(*actor);  // src: GUESS (medium)
    float angleRad = actorState->DoGetRotationSpeed();  // src: GUESS (medium)
    *newAngle = angleRad * -57.295776f;
    const float degToRad = 0.017453292f;  // src: GUESS (high)
    float prevRad = fabsf(*prevAngle) * degToRad;  // src: GUESS (medium)
    float newRad = fabsf(*newAngle) * degToRad;  // src: GUESS (medium)
    if (notifyChange) {
        unsigned eventCode;  // src: GUESS (low)
        if (prevRad < degToRad) {
            if (newRad < degToRad) goto store;
            eventCode = (*newAngle > 0.0f) + 0x63;
        } else {
            if (newRad >= degToRad) goto store;
            eventCode = 0x65;
        }
        {
            AIProcess* process = actor->currentProcess;  // src: GUESS (medium)
            if (process) AIProcess_QueueAnimationAction(process, &eventCode);
        }
    store:
        *(unsigned*)prevAngle = *(unsigned*)newAngle;
    }
}
