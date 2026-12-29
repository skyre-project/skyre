// name: TimedIntervalController::UpdateTargetAndVisibility  // src: GUESS (confidence: low) (copies fields to target, scans start/end intervals to set visible and activeIndex, hidden clears tar)
// sub_140b18b80: updates target handle and visibility flag from timed interval entries
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct IntervalEntry {
    char pad00[0x10];
    float start;
    float end;
    bool hidden;
    char pad19[0x07];
};

struct TargetObj {
    char pad00[0x10];
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint16_t f28;
};

struct ControllerObj {
    char pad00[0x60];
    uint64_t f60;
    uint64_t f68;
    uint64_t f70;
    uint16_t f78;
    char pad7a[0x16];
    IntervalEntry* entries;
    int32_t count;
    int32_t pad9c;
    TargetObj* target;
    char pada8[0x20];
    float currentTime;
    char padcc[0x0b];
    bool visible;
    char padd8[0x04];
    int32_t activeIndex;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b18b80(ControllerObj* self) {
    if (!self->f68 && !self->f70) {
        TargetObj* t = self->target;
        if (t) {
            t->f10 = 0;
            t->f18 = 0;
            t->f20 = 0;
            t->f28 = 0xFFFF;
        }
        self->visible = false;
        return;
    }

    TargetObj* t = self->target;
    if (t) {
        t->f10 = self->f60;
        t->f18 = self->f68;
        t->f20 = self->f70;
        t->f28 = self->f78;
    }

    self->visible = true;
    int32_t idx = 0;
    s64 n = self->count;
    if (n > 0) {
        IntervalEntry* entries = self->entries;
        float time = self->currentTime;
        for (s64 i = 0; i < n; ++i, ++idx) {
            if (time > entries[i].start && time <= entries[i].end) {
                self->activeIndex = idx;
                if (entries[idx].hidden) {
                    TargetObj* hiddenTarget = self->target;
                    if (hiddenTarget) {
                        hiddenTarget->f10 = 0;
                        hiddenTarget->f18 = 0;
                        hiddenTarget->f20 = 0;
                        hiddenTarget->f28 = 0xFFFF;
                    }
                    self->visible = false;
                }
                return;
            }
        }
    }
}
