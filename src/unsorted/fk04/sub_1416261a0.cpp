// name: TweenerPair::SetTargetState  // src: GUESS (confidence: low) (stores a bool, then retargets two float interpolation tracks with set durations and delays)
// locals: src: GUESS (confidence: medium) (named from their use)
// Updates two float interpolation fields on an object based on a boolean state flag.
#include "types/ViewAllEntry.h"
#include <stdint.h>

extern "C" void sub_1416261a0(ViewAllEntry* self, bool active /* src: GUESS (low) */) {
    ((char*)self)[0x108] = active;
    float target1 = active ? 1.0f : 0.0f;

    if (target1 != self->unk114) {
        float cur1 = self->highlight;
        float dur1 = 0.15f;
        float val1;
        if (cur1 == target1) {
            dur1 = 0.0f;
            val1 = target1;
        } else {
            val1 = cur1;
        }
        self->unk11C = dur1;
        self->highlight = val1;
        self->unk110 = cur1;
        self->unk114 = target1;
        self->unk118 = 1;
        *(uint64_t*)&self->unk120 = 0;
    }

    float cur2 = self->glow;
    float target2;
    float dur2;
    float delay2;
    float val2;

    if (active) {
        target2 = 1.0f;
        dur2 = 0.22f;
        delay2 = 0.015000001f;
        if (cur2 == 1.0f) {
            dur2 = 0.0f;
            val2 = 1.0f;
        } else {
            val2 = cur2;
        }
    } else {
        target2 = 0.0f;
        dur2 = 0.15f;
        delay2 = 0.0f;
        val2 = cur2;
        if (cur2 == 0.0f) {
            dur2 = 0.0f;
            val2 = 0.0f;
        }
    }

    self->glow = val2;
    self->unk12C = cur2;
    *(float*)&self->unk130 = target2;
    self->unk134 = 2;
    self->unk140 = delay2;
    self->unk138 = dur2;
    self->unk13C = 0;
}
