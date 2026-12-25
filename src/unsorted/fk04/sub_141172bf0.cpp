// name: AppendFixedEntry  // src: GUESS (confidence: medium) (increments count of 8-slot array, stores val and flag, returns slot pointer or null when full)
#include <stdint.h>

namespace {
struct Entry {
    float f0;
    int32_t val;
    bool flag;
    char pad[3];
};

struct Container {
    char pad0[8];
    uint32_t count;
    char padC[0x284];
    Entry entries[8];
};
}  // namespace

// Appends an entry to the 8-slot array at +0x290 and returns a pointer to it, or nullptr if full.
extern "C" Entry* sub_141172bf0(Container* self, int32_t val, bool flag) {
    if (self->count < 8) {
        self->entries[self->count].val = val;
        self->entries[self->count].flag = flag;
        return &self->entries[self->count++];
    }
    return nullptr;
}
