// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (fills every key slot with -1 sentinel over mask+1 entries, keeps only high flag bit of count)
// sub_140c6ba70: clear 24-byte table entries and reset count bits
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Entry24 {
    int64_t key;
    uint64_t pad1;
    uint64_t pad2;
};

struct Table {
    Entry24* entries;
    uint32_t countAndFlags;
    int32_t mask;
};
}  // namespace

extern "C" void sub_140c6ba70(Table* self) {
    int32_t n = self->mask + 1;
    for (s64 i = 0; i < n; ++i) {
        self->entries[i].key = -1;
    }
    self->countAndFlags &= 0x80000000u;
}
