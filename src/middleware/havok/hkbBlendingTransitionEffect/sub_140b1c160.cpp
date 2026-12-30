// name: hkbBlendingTransitionEffect::updateTimeRemaining  // src: FO4_PDB (order: between 140b1baa0 and 140b1c200; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 171, here 146)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b1c160: computes float at +0x80 from mode byte at +0x5A, time delta, and rate/offset in a3.
#include "types/hkbBlendingTransitionEffect.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140b1c160_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1c160_a3 {
    unsigned char _pad_0[0x40];
    float frequency;                        // 40  src: GUESS (low)
    float localTime;                        // 44  src: GUESS (low)
};
static_assert(sizeof(Struct_140b1c160_a3) == 0x48, "Struct_140b1c160_a3 layout");
}

extern "C" void sub_140b1c160(hkbBlendingTransitionEffect* self, float duration /* src: GUESS (medium) */, const Struct_140b1c160_a3* syncInfo /* src: GUESS (medium) */) {
    switch ((signed char)self->endMode) {
    case 0:
        self->timeRemaining = duration - *(const float*)&self->timeInTransition;
        break;
    case 1: {
        float frequency = syncInfo->frequency;
        if (frequency == 0.0f) {
            self->timeRemaining = 0.0f;
        } else {
            self->timeRemaining = (1.0f / frequency) - syncInfo->localTime;
        }
        break;
    }
    case 2: {
        if (syncInfo->frequency == 0.0f) {
            self->timeRemaining = 0.0f;
        } else {
            float timeRemaining = duration - *(const float*)&self->timeInTransition;
            self->timeRemaining = timeRemaining;
            float syncTimeRemaining = (1.0f / syncInfo->frequency) - syncInfo->localTime;
            self->timeRemaining = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(syncTimeRemaining), _mm_set_ss(timeRemaining)));
        }
        break;
    }
    default:
        break;
    }
}
