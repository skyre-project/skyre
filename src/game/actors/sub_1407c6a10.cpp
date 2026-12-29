// name: ActorSpeedChannel<Actor,float>::operator()  // src: LE_MAP (??R?$ActorSpeedChannel@VActor@@M@@IAEXABVBSFixedStringCI@@ABVActor@@AAM@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1407c6a10: computes v8/a1[1] into *a5 and conditionally stores back into *a1 with a 0x61/0x62 tag call.
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <windows.h>
struct AIProcess;
struct Actor;
extern "C" float Actor_GetCurrentMovementSpeed_Process(void* a);  // 1406af0d0
extern "C" bool Actor_GetFreezeGraphLocomotionChannel(Actor* a);  // 1406adea0: HasValidAIProcess
extern "C" bool Actor_GetFreezeGraphLocomotionEvents(Actor* a);  // 1406adef0: HasValidAIProcess
extern "C" void AIProcess_QueueAnimationAction(AIProcess* a, void* b);  // 1406f3110: AddToSmallArray

extern "C" void sub_1407c6a10(float* valuePair /* src: GUESS (medium) */, __int64 unusedArg /* src: GUESS (high) */, char flag /* src: GUESS (medium) */, Actor* actor /* src: GUESS (high) */, float* outRatio /* src: GUESS (medium) */) {
    unsigned tagArgs[4];  // src: GUESS (low)
    AIProcess* process;  // src: GUESS (medium)
    if (Actor_GetFreezeGraphLocomotionChannel(actor)) {
        *outRatio = *valuePair / valuePair[1];
        return;
    }
    float ratio = Actor_GetCurrentMovementSpeed_Process(actor);  // src: GUESS (medium)
    *outRatio = ratio / valuePair[1];
    if (flag) {
        if (*valuePair < 5.0f) {
            if (ratio >= 5.0f)
                goto L61;
            if (*valuePair < 5.0f)
                goto L13;
        }
        if (ratio >= 5.0f || Actor_GetFreezeGraphLocomotionEvents(actor))
            goto L13;
        tagArgs[0] = 0x62;
        goto L11;
    }
    return;
L61:
    tagArgs[0] = 0x61;
L11:
    process = actor->currentProcess;
    if (process)
        AIProcess_QueueAnimationAction(process, tagArgs);
L13:
    *valuePair = ratio;
}
