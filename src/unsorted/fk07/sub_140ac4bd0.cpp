// name: BSTScatterTable::ClearEntries  // src: GUESS (confidence: medium) (fills every entry key with -1 over mask+1 slots, then clears count bits in sizeAndFlags)
// sub_140ac4bd0: resets bucket keys to -1 across (mask + 1) 16-byte entries and clears the count bits at +0x8
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Table140ac4bd0 {
    struct Entry {
        int64_t key;
        int64_t val;
    };
    Entry* entries;
    uint32_t sizeAndFlags;
    int32_t mask;
};
}  // namespace

extern "C" void sub_140ac4bd0(Table140ac4bd0* self) {
    int32_t count = self->mask + 1;
    for (s64 i = 0; i < count; ++i) {
        self->entries[i].key = -1;
    }
    self->sizeAndFlags &= 0x80000000u;
}
