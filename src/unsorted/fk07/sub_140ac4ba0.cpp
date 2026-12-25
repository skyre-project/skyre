// name: BSTScatterTable::Clear  // src: GUESS (confidence: medium) (loops over mask+1 entries setting keys to -1 empty marker, then masks size; hash-table reset)
// sub_140ac4ba0: clears a 16-byte-stride table by setting each entry's first qword to -1 and masking +0x8 with 0x80000000.
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Entry {
    int64_t key;
    int64_t value;
};

struct Table {
    Entry* data;
    uint32_t size;
    int32_t mask;
};
}  // namespace

extern "C" void sub_140ac4ba0(Table* self) {
    int32_t count = self->mask + 1;
    for (s64 i = 0; i < count; ++i) {
        self->data[i].key = -1;
    }
    self->size &= 0x80000000u;
}
