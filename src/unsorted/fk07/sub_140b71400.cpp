// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (open-addressed insert with linear probing, grow when count exceeds half of mask+1, returns is-new fl)
// Inserts a 16-byte key and 8-byte value into an open-addressed hash table, resizing if needed.
#include <stdint.h>
#include "skd_ints.h"

// Opaque_140b71400_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b71400_a2;

extern "C" long long hkpPairCollisionFilter_ResizePairTable(void* self, void* allocator, int numSlots);  // 140b716a0

namespace {
struct Key128 {
    uint64_t lo;
    uint64_t hi;
};

struct Entry {
    Key128 key;
    uint64_t val;
};

struct Table {
    Entry* entries;
    int32_t count;
    int32_t mask;
};

__forceinline bool is_valid(Key128 k) {
    return k.lo != 0 && k.hi != 0;
}

__forceinline bool is_equal(Key128 a, Key128 b) {
    return a.lo == b.lo && a.hi == b.hi;
}

__forceinline uint32_t hash_key(Key128 k) {
    return (uint32_t)(((k.lo << 28) + k.hi) >> 4) * 0x9E3779B1u;
}
}  // namespace

extern "C" uint32_t sub_140b71400(Table* self, Opaque_140b71400_a2* pairStorage /* src: GUESS (low) */, const Key128* key, u64 val) {
    int32_t mask = self->mask;
    if (2 * (self->count & 0x7FFFFFFF) > mask) {
        hkpPairCollisionFilter_ResizePairTable(self, pairStorage, 2 * mask + 2);
    }

    Key128 k = *key;
    uint32_t mask_u = (uint32_t)self->mask;
    uint32_t is_new = 1;
    Entry* entries = self->entries;
    uint32_t idx = hash_key(k) & mask_u;

    while (is_valid(entries[idx].key)) {
        if (is_equal(entries[idx].key, *key)) {
            is_new = 0;
            break;
        }
        idx = (idx + 1) & mask_u;
    }

    self->count += is_new;
    entries[idx].key = *key;
    self->entries[idx].val = val;
    return is_new;
}
