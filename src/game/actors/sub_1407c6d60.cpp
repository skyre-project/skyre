// name: ActorDirectionChannel<Actor,float>::operator()  // src: LE_MAP (??R?$ActorDirectionChannel@VActor@@M@@IAEXABVBSFixedStringCI@@ABVActor@@AAM@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1407c6d60: normalise angle (mod 2pi, /2pi) into *a5, update quadrant flags and notify via a4+0xF8 when a3 is set.
#include "types/AIProcess.h"
#include "types/Actor.h"
struct AIProcess;
struct Actor;
extern "C" float Actor_GetMoveDirectionRelativeToFacing(void* a);  // 1406af1b0
extern "C" bool Actor_GetFreezeGraphLocomotionChannel(Actor* a);  // 1406adea0
extern "C" float crt_fmodf(float a, float b);  // 1415a988e
extern "C" void AIProcess_QueueAnimationAction(AIProcess* obj, void* args);  // 1406f3110

extern "C" char sub_1407c6d60(float* moveRatio /* src: GUESS (medium) */, __int64 unusedArg /* src: GUESS (low) */, char notify /* src: GUESS (medium) */, Actor* self /* src: GUESS (high) */, float* outAngle /* src: GUESS (medium) */) {
    if (Actor_GetFreezeGraphLocomotionChannel(self)) {
        *outAngle = *moveRatio;
        return 1;
    }
    float rawAngle = Actor_GetMoveDirectionRelativeToFacing(self);  // src: GUESS (medium)
    *outAngle = rawAngle;
    if (rawAngle > 6.2831855f) {
        float wrappedAngle = crt_fmodf(rawAngle, 6.2831855f);  // src: GUESS (medium)
        *outAngle = wrappedAngle;
    } else if (rawAngle < 0.0f) {
        float wrappedAngle = crt_fmodf(rawAngle, 6.2831855f) + 6.2831855f;  // src: GUESS (medium)
        *outAngle = wrappedAngle;
    }
    float normalizedAngle = *outAngle * 0.15915494f;  // src: GUESS (medium)
    *outAngle = normalizedAngle;
    float ratio = *moveRatio;  // src: GUESS (medium)
    char ratioInBackQuadrant = (ratio < 0.25f || ratio >= 0.75f);  // src: GUESS (medium)
    char ratioInFrontHalf = (ratio > 0.0f && ratio <= 0.5f);  // src: GUESS (medium)
    char angleInBackQuadrant = (normalizedAngle < 0.25f || normalizedAngle >= 0.75f);  // src: GUESS (medium)
    char angleInFrontHalf = (normalizedAngle > 0.0f && normalizedAngle <= 0.5f);  // src: GUESS (medium)
    if (notify) {
        if (ratioInBackQuadrant != angleInBackQuadrant) {
            unsigned int notifyArgs[4];  // src: GUESS (medium)
            AIProcess* process = self->currentProcess;  // src: GUESS (low)
            notifyArgs[0] = (angleInBackQuadrant ^ 1) + 0x66;
            if (process)
                AIProcess_QueueAnimationAction(process, notifyArgs);  // src: GUESS (low)
        }
        if (ratioInFrontHalf != angleInFrontHalf) {
            unsigned int notifyArgs[4];  // src: GUESS (medium)
            AIProcess* process = self->currentProcess;  // src: GUESS (low)
            notifyArgs[0] = angleInFrontHalf + 0x68;
            if (process)
                AIProcess_QueueAnimationAction(process, notifyArgs);  // src: GUESS (low)
        }
        unsigned int bits = *(unsigned int*)outAngle;  // src: GUESS (medium)
        *(unsigned int*)moveRatio = bits;
        return bits;
    }
    return angleInBackQuadrant;  // src: GUESS (low)
}
