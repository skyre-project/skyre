// name: TimedQueue_PopExpired  // src: GUESS (confidence: medium) (scans from tail, nulls entries with time below threshold, sets current to last popped)
// sub_14112af00: pop trailing entries with time (+0xC) < threshold into +0x10
#include <stdint.h>

namespace {
struct TimedEntry {
    char pad00[0xC];
    float time;
};

struct TimedQueue {
    int32_t count;
    int32_t pad04;
    TimedEntry** entries;
    TimedEntry* current;
};
}  // namespace

extern "C" void sub_14112af00(TimedQueue* self, float time) {
    for (int64_t i = self->count - 1; i >= 0; --i) {
        TimedEntry* entry = self->entries[i];
        if (!entry || entry->time >= time) {
            break;
        }
        self->current = entry;
        self->entries[i] = nullptr;
        --self->count;
    }
}
