// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (open-addressed insert with linear probing, grows at 50% load, count masked with 0x7FFFFFFF, resemble)
// Hash table insert for 128-bit key (two 64-bit pointers/values) and 64-bit value.
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"

// Opaque_140b711e0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b711e0_a2;

extern "C" void hkpPairCollisionFilter_ResizePairTable(void* self, void* allocator, int numSlots);  // 140b716a0

namespace {
struct Key128 {
    uint64_t lo;
    uint64_t hi;
};

struct Entry {
    Key128 key;
    uint64_t val;
};

struct HashTable {
    Entry* entries;
    int32_t count;
    int32_t mask;
};
}  // namespace

extern "C" uint64_t sub_140b711e0(HashTable* self, Opaque_140b711e0_a2* allocator /* src: GUESS (medium) */, const Key128* key, u64 val) {
    int32_t mask = self->mask;
    if (2 * (self->count & 0x7FFFFFFF) > mask) {
        hkpPairCollisionFilter_ResizePairTable(self, allocator, 2 * mask + 2);
    }

    __m128i kVec = _mm_loadu_si128((const __m128i*)key);
    int32_t capMask = self->mask;
    Entry* table = self->entries;

    u64 lo = _mm_cvtsi128_si64(kVec);
    u64 hi = _mm_cvtsi128_si64(_mm_srli_si128(kVec, 8));
    u64 h = ((lo << 28) + hi) >> 4;

    Key128 k = *key;
    uint32_t idx = (uint32_t)h * 0x9E3779B1u;

    for (;; ++idx) {
        idx &= (uint32_t)capMask;
        Key128 cur = table[idx].key;
        if (cur.lo == k.lo && cur.hi == k.hi) {
            break;
        }
        Key128 cur2 = cur;
        if (!cur2.lo || !cur2.hi) {
            table[idx].key = *key;
            self->entries[idx].val = val;
            ++self->count;
            break;
        }
    }
    return idx;
}
