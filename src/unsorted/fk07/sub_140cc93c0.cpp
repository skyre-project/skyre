// name: FindEntryValueByKey  // src: GUESS (confidence: medium) (linear scan of key/value array, returns 0 on hit with low bit masked, 1 on miss)
// sub_140cc93c0: linear key lookup in a 16-byte entry array, storing masked 64-bit value on hit
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Entry {
    int32_t key;
    int32_t pad;
    uint64_t value;
};

struct Table {
    char pad0[0x10];
    Entry* entries;
    int32_t count;
};
}  // namespace

extern "C" int32_t sub_140cc93c0(const Table* self, int32_t key, u64* outValue) {
    int32_t i = 0;
    int64_t count = self->count;
    if (count > 0) {
        const Entry* entries = self->entries;
        const Entry* cur = entries;
        ptrdiff_t idx = 0;
        do {
            if (cur->key == key) {
                *outValue = entries[i].value & ~1ULL;
                return 0;
            }
            ++i;
            ++idx;
            ++cur;
        } while (idx < count);
    }
    return 1;
}
