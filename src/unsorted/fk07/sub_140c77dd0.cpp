// name: BSTScatterTable::Clear  // src: GUESS (confidence: medium) (fills every key slot with ~0 as empty marker, then masks size keeping only the high bit)
// Clears table entries (stride 0x18) to -1 and resets the active count while preserving the high bit.
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Entry {
    uint64_t key;
    uint64_t pad1;
    uint64_t pad2;
};

struct Table {
    Entry* entries;
    uint32_t size;
    int32_t mask;
};
}  // namespace

extern "C" void sub_140c77dd0(Table* self) {
    int32_t count = self->mask + 1;
    for (s64 i = 0; i < count; ++i) {
        self->entries[i].key = ~0ULL;
    }
    self->size &= 0x80000000u;
}
