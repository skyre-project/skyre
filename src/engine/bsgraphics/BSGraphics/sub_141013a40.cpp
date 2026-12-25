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

extern "C" unsigned int sub_141013a40(clib::BSTScatterTableBody* self /* src: GUESS (medium) */,
                                      u64* key /* src: GUESS (medium) */,
                                      u64* value /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    int bucketHash = keyHash;  // src: GUESS (medium)
top:
    Bkt* buckets = (Bkt*)self->entries;  // src: GUESS (medium)
    if (!buckets) {
        BSTScatterTable_Grow_14e80(self);
        goto top;
    }  // grow/rehash when storage is missing
    int bucketMask = (int)self->capacity - 1;  // src: GUESS (medium)
    Bkt* bucket = &buckets[(unsigned)bucketHash & (unsigned)bucketMask];  // src: GUESS (medium)
    if (bucket->next) {
        // Occupied bucket: look for an existing entry with this key first.
        Bkt* probe = bucket;  // src: GUESS (medium)
        do {
            if (probe->key == *key) {
                probe->val = *value;
                return (bool)(true);
            }
            probe = probe->next;
        } while (probe != (Bkt*)self->sentinel);
        // No match: take a free slot, displacing the colliding entry if needed.
        int freeCount = self->free;  // src: GUESS (medium)
        if (!freeCount) {
            BSTScatterTable_Grow_14e80(self);
            goto top;
        }
        unsigned freeIndex = self->good;  // src: GUESS (medium)
        Bkt* freeSlot = nullptr;  // src: GUESS (medium)
        Bkt* candidate;  // src: GUESS (medium)
        do {
            freeIndex = (unsigned)bucketMask & (freeIndex - 1);
            self->good = freeIndex;
            candidate = &buckets[freeIndex];
            if (candidate->next) candidate = freeSlot;
            freeSlot = candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        unsigned occupantHash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&occupantHash, bucket->key);
        Bkt* homeBucket = &buckets[occupantHash & (unsigned)((int)self->capacity - 1)];  // src: GUESS (medium)
        if (bucket == homeBucket) {
            // Occupant belongs here: chain the new entry in from the free slot.
            freeSlot->key = *key;
            freeSlot->val = *value;
            freeSlot->next = bucket->next;
            bucket->next = freeSlot;
        } else {
            // Occupant is out of its home bucket: move it to the free slot and take its place.
            Bkt* walk = homeBucket->next;  // src: GUESS (medium)
            while (walk != bucket) {
                homeBucket = walk;
                walk = walk->next;
            }
            *freeSlot = *bucket;
            homeBucket->next = freeSlot;
            Bkt* endPtr = (Bkt*)self->sentinel;  // src: GUESS (medium)
            bucket->key = *key;
            bucket->val = *value;
            bucket->next = endPtr;
        }
        return (bool)(true);
    }
    // Empty bucket: store the entry directly.
    Bkt* endPtr = (Bkt*)self->sentinel;  // src: GUESS (medium)
    bucket->key = *key;
    bucket->val = *value;
    bucket->next = endPtr;
    --*(int*)&self->free;
    return (bool)(true);
}
