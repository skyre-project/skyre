// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained buckets with free-slot displacement, grow callback on empty storage, overwrite on matching k)
// Hash-table insert/update (24-byte chained buckets, free-slot displacement); returns true.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

// Opaque_141013a40_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141013a40_table;

struct Bkt {
    unsigned long long key;
    unsigned long long val;
    Bkt* next;
};

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" void BSTScatterTable_Grow_14e80(void* self);  // 141014e80

static __forceinline void SetEntry_141013a40(Bkt* slot, const u64& key, const u64& value, Bkt* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}
static __forceinline Bkt* GetFreeEntry_141013a40(clib::BSTScatterTableBody* self, Bkt* table) {
    Bkt* result = nullptr;
    const unsigned int available = self->free;
    if (available != 0) {
        const unsigned int mask = (unsigned int)self->capacity - 1;
        do {
            self->good = (self->good - 1) & mask;
            Bkt* candidate = &table[self->good];
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        self->free = available - 1;
    }
    return result;
}
struct KeyHash_141013a40 {
    unsigned int value;
    __forceinline explicit KeyHash_141013a40(const u64& key) { BSCRC32_CRC_8Bytes(&value, key); }
};

// body: MUDCRAB (gamebryo/nimain/Owner1013a40.cpp)
extern "C" bool sub_141013a40(clib::BSTScatterTableBody* self /* src: GUESS (medium) */,
                              u64* key /* src: GUESS (medium) */,
                              u64* value /* src: GUESS (medium) */, bool* /* unused */) {
    const KeyHash_141013a40 keyHash(*key);
    const unsigned int hash = keyHash.value;
    for (;;) {
        Bkt* const table = (Bkt*)self->entries;
        if (table != nullptr) {
            Bkt* const bucket = &table[hash & ((unsigned int)self->capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry_141013a40(bucket, *key, *value, (Bkt*)self->sentinel);
                --*(int*)&self->free;
                return true;
            }
            Bkt* cursor = bucket;
            do {
                if (cursor->key == *key) {
                    cursor->val = *value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != (Bkt*)self->sentinel);
            Bkt* const freeSlot = GetFreeEntry_141013a40(self, table);
            if (freeSlot != nullptr) {
                const KeyHash_141013a40 bucketHash(bucket->key);
                Bkt* home = &table[bucketHash.value & ((unsigned int)self->capacity - 1)];
                if (bucket == home) {
                    SetEntry_141013a40(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    while (home->next != bucket)
                        home = home->next;
                    *freeSlot = *bucket;
                    home->next = freeSlot;
                    SetEntry_141013a40(bucket, *key, *value, (Bkt*)self->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Grow_14e80(self);
    }
}
