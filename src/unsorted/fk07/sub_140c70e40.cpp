// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (fills every 24-byte entry key with ~0 as empty marker, then masks count bits, keeping top flag bit)
// sub_140c70e40: resets 24-byte bucket entries to -1 and clears count bits at +0x8
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Entry24 {
    uint64_t key;
    uint64_t pad1;
    uint64_t pad2;
};

struct Table {
    Entry24* entries;
    uint32_t countAndFlags;
    int32_t mask;
};
}  // namespace

extern "C" void sub_140c70e40(Table* self) {
    s64 n = self->mask + 1;
    for (s64 i = 0; i < n; ++i) {
        self->entries[i].key = ~0ULL;
    }
    self->countAndFlags &= 0x80000000u;
}
