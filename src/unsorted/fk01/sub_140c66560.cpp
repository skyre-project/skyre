// name: BSTScatterTable::ClearEntries  // src: GUESS (confidence: medium) (sets every 24-byte entry key to -1, masks countAndFlags to its high bit, mask+1 bounds)
// sub_140c66560: clears 24-byte table entries to -1 and masks the count field.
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

extern "C" void sub_140c66560(Table* self) {
    int32_t n = self->mask + 1;
    for (s64 i = 0; i < n; ++i) {
        self->entries[i].key = ~0ULL;
    }
    self->countAndFlags &= 0x80000000U;
}
