// name: BSScatterTable::ClearKeys  // src: GUESS (confidence: medium) (loops over mask+1 buckets setting each key to -1, then keeps only the size sign bit)
// Clears a 16-byte-bucket scatter table by setting each bucket key to -1 and preserving only the sign bit of the size field.
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Bucket {
    int64_t key;
    int64_t value;
};

struct Table {
    Bucket* buckets;
    uint32_t size;
    int32_t mask;
};
}  // namespace

extern "C" void sub_140c77da0(Table* self) {
    int32_t count = self->mask + 1;
    ptrdiff_t n = count;
    if (count > 0) {
        for (s64 i = 0; i < n; ++i) {
            self->buckets[i].key = -1;
        }
    }
    self->size &= 0x80000000u;
}
