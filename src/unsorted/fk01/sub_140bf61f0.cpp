// name: hkaDefaultAnimationControl::getFutureTime  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x4 of hkaAnimationControl; Havok's name for it; CommonLib: GetFutureTime)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkaAnimation.h"
#include <stdint.h>

extern "C" void sub_140bf61f0(hkaDefaultAnimationControl* animControl /* src: GUESS (medium) */, float timeOffset /* src: GUESS (medium) */, float* outTime /* src: GUESS (medium) */, int* outCycles /* src: GUESS (medium) */) {
    hkaDefaultAnimationControl* self = animControl;
    hkaAnimationBinding* bindingPtr = self->binding;
    hkaAnimation* clipData = bindingPtr->animation;
    float minVal = self->cropStartAmountLocalTime;
    float span = (clipData->duration - self->cropEndAmountLocalTime) - minVal;

    if (span <= 0.0f) {
        *outTime = self->localTime;
        *outCycles = 0;
        return;
    }

    *outTime = (self->localTime - minVal) + (timeOffset * self->playbackSpeed);
    *outCycles = 0;

    float pos = *outTime;
    if (pos > span) {
        int steps = pos / span;
        *outCycles = steps;
        int limit = self->maxCycles;
        if (limit > 0 && (unsigned int)((int)self->overflowCount + steps) >= (unsigned int)limit) {
            *outTime = span;
            *outCycles = self->maxCycles - (int)self->overflowCount - 1;
        } else {
            *outTime -= (float)steps * span;
        }
    } else if (pos < 0.0f) {
        int steps = (int)(pos / span) - 1;
        *outCycles = steps;
        int limit = self->maxCycles;
        if (limit > 0 && (unsigned int)((int)self->underflowCount - steps) >= (unsigned int)(limit + 1)) {
            *outTime = 0.0f;
            *outCycles = self->maxCycles - (int)self->underflowCount;
        } else {
            *outTime -= (float)steps * span;
        }
    }

    *outTime += self->cropStartAmountLocalTime;
}
