// name: hkMapBase<unsigned long long,unsigned long long>::clear  // src: GUESS (confidence: high) (marks all slots as empty (key -1) and sets the count to 0, with the memory kept)
// sub_140aa6680 -- hkPointerMap / hkMap clear(): mark all mask+1 buckets ({key, value}, 16 bytes) empty (key = -1)
// and reset the element count (low 31 bits of +8), keeping the DONT_DEALLOCATE bit.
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

extern "C" void sub_140aa6680(Table* self) {
    int32_t count = self->mask + 1;
    ptrdiff_t n = count;
    if (count > 0) {
        for (s64 i = 0; i < n; ++i) {
            self->buckets[i].key = -1;
        }
    }
    self->size &= 0x80000000u;
}
