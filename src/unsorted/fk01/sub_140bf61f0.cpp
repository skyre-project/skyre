// name: hkaDefaultAnimationControl::getFutureTime  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x4 of hkaAnimationControl; Havok's name for it; CommonLib: GetFutureTime)
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkaAnimation.h"
#include <stdint.h>

extern "C" void sub_140bf61f0(hkaDefaultAnimationControl* a1, float a2, float* a3, int* a4) {
    hkaDefaultAnimationControl* self = a1;
    hkaAnimationBinding* p38 = self->binding;
    hkaAnimation* p18 = p38->animation;
    float minVal = self->cropStartAmountLocalTime;
    float span = (p18->duration - self->cropEndAmountLocalTime) - minVal;

    if (span <= 0.0f) {
        *a3 = self->localTime;
        *a4 = 0;
        return;
    }

    *a3 = (self->localTime - minVal) + (a2 * self->playbackSpeed);
    *a4 = 0;

    float pos = *a3;
    if (pos > span) {
        int steps = pos / span;
        *a4 = steps;
        int limit = self->maxCycles;
        if (limit > 0 && (unsigned int)((int)self->overflowCount + steps) >= (unsigned int)limit) {
            *a3 = span;
            *a4 = self->maxCycles - (int)self->overflowCount - 1;
        } else {
            *a3 -= (float)steps * span;
        }
    } else if (pos < 0.0f) {
        int steps = (int)(pos / span) - 1;
        *a4 = steps;
        int limit = self->maxCycles;
        if (limit > 0 && (unsigned int)((int)self->underflowCount - steps) >= (unsigned int)(limit + 1)) {
            *a3 = 0.0f;
            *a4 = self->maxCycles - (int)self->underflowCount;
        } else {
            *a3 -= (float)steps * span;
        }
    }

    *a3 += self->cropStartAmountLocalTime;
}
