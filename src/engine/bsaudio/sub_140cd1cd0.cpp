// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on chained hash map, calls Grow when full, free-cursor scan)
// sub_140cd1cd0 -- insert-or-assign into a chained hash map {+4 capacity, +8 freeCount, +0xc free cursor, +0x10 sentinel,
// +0x20 entries}; entry (0x18 bytes) = {u32 key; u64 value @+8; entry* next @+0x10 (0 = slot free)}. Hash via
// sub_140ce2570(&h, key). Existing key: overwrite the value. Otherwise take a free slot (scanning the cursor backwards,
// growing through sub_140cd3a50 when the table is full or unallocated), handling the colliding-head relocation case.
#include <xmmintrin.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_d3a50(void* self);  // 140cd3a50

namespace {
struct Entry {
    unsigned key;
    unsigned pad;
    unsigned long long value;
    Entry* next;
};
struct Map {
    unsigned pad0;
    unsigned cap;
    unsigned freeCount;
    unsigned freeIdx;
    Entry* sentinel;
    char pad18[8];
    Entry* entries;
};
}

namespace {
// the bucket's entry is filled and linked to next
void SetEntry_140cd1cd0(Entry* slot, const unsigned& key, const unsigned long long& value, Entry* next) {
    slot->key = key;
    slot->value = value;
    slot->next = next;
}

// walks the free cursor backwards for a slot with no chain link; 0 when the table has none free
Entry* GetNewEntry_140cd1cd0(Map* self, Entry* table) {
    Entry* result = 0;
    const unsigned available = self->freeCount;
    if (available != 0) {
        const unsigned mask = self->cap - 1;
        do {
            self->freeIdx = (self->freeIdx - 1) & mask;
            Entry* candidate = &table[self->freeIdx];
            if (candidate->next == 0) result = candidate;
        } while (result == 0);
        self->freeCount = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_cd1cd0.cpp)
extern "C" bool sub_140cd1cd0(Map* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (high) */, u64* value /* src: GUESS (high) */, bool* /* unused */) {
    unsigned keyHash;
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    const unsigned hash = keyHash;  // src: GUESS (medium) hash of key
    for (;;) {
        Entry* table = self->entries;
        if (table) {
            Entry* bucket = &table[hash & (self->cap - 1)];  // src: GUESS (medium) home bucket
            if (!bucket->next) {
                SetEntry_140cd1cd0(bucket, *key, *value, self->sentinel);
                --self->freeCount;
                return true;
            }

            Entry* cursor = bucket;  // src: GUESS (medium) chain walker
            do {
                if (cursor->key == *key) {
                    cursor->value = *value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != self->sentinel);

            Entry* freeSlot = GetNewEntry_140cd1cd0(self, table);  // src: GUESS (medium) free slot found by cursor scan
            if (freeSlot) {
                unsigned bucketHash;  // src: GUESS (medium) hash of colliding head key
                BSCRC32_CRC_4Bytes(&bucketHash, bucket->key);
                Entry* home = &table[bucketHash & (self->cap - 1)];  // src: GUESS (medium) home bucket of colliding entry
                if (bucket == home) {
                    SetEntry_140cd1cd0(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry* prev = home;  // src: GUESS (medium) predecessor of bucket in its chain
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_140cd1cd0(bucket, *key, *value, self->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Grow_d3a50(self);
    }
}
