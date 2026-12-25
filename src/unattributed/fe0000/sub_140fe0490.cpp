// name: BSScatterTable::insert_or_assign  // src: GUESS (confidence: high) (file header describes insert_or_assign)
#include "skd_ints.h"
// sub_140fe0490 -- BSTScatterTable<BSFixedString key, 8-byte value>::insert_or_assign (table ptr at +0x20).
// Hash = CRC32 of the string pointer (sub_140ce25f0); key copy = BSFixedString copy-ctor (sub_140eb1040).
// Returns true always. Grows via sub_140fe0630 when no free slot.

extern "C" void BSCRC32_CRC_8Bytes(unsigned int* out, unsigned long long key);  // 140ce25f0: CRC32 of a 64-bit value
extern "C" void* BSFixedString_ctor_b1040(void* dst, const void* src);  // 140eb1040: BSFixedString copy-ctor
extern "C" void BSTScatterTable_Grow_e0630(void* self);  // 140fe0630: grow / rehash

namespace {
struct Entry {  // 0x18
    unsigned long long key;             // +0x00 BSFixedString (pool pointer)
    unsigned long long value;           // +0x08
    Entry* next;                        // +0x10 (null = empty slot, sentinel = chain end)
};
struct Map {
    unsigned int pad0;                  // +0x00
    unsigned int capacity;              // +0x04
    unsigned int freeCount;             // +0x08
    unsigned int freeIdx;               // +0x0C
    Entry* sentinel;                    // +0x10
    void* pad18;                        // +0x18
    Entry* entries;                     // +0x20
};
}

extern "C" bool sub_140fe0490(Map* self, const unsigned long long* key /* src: GUESS (medium) */, const u64* value /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium) CRC32 of *key
    BSCRC32_CRC_8Bytes(&hash, *key);
    Entry* table;  // src: GUESS (high) copy of self->entries
    unsigned int mask;  // src: GUESS (medium) capacity - 1
    Entry* bucket;  // src: GUESS (medium) home slot for hash
    Entry* freeEntry;  // src: GUESS (medium) slot claimed for a new entry
    for (;;) {
        table = self->entries;
        if (table) {
            mask = self->capacity - 1;
            bucket = &table[hash & mask];
            if (!bucket->next) {
                // Empty home slot: claim it directly.
                Entry* end = self->sentinel;  // src: GUESS (medium) chain terminator
                BSFixedString_ctor_b1040(bucket, key);
                bucket->value = (const unsigned long long)(*value);
                bucket->next = end;
                --self->freeCount;
                return true;
            }
            Entry* e = bucket;  // src: GUESS (medium) chain walker
            do {
                // Existing key: overwrite value in place.
                if (e->key == *key) {
                    e->value = (const unsigned long long)(*value);
                    return true;
                }
                e = e->next;
            } while (e != self->sentinel);

            // Search for a free slot, walking down from freeIdx.
            unsigned int fc = self->freeCount;  // src: GUESS (medium) remaining free count
            freeEntry = 0;
            if (fc) {
                unsigned int idx = self->freeIdx;  // src: GUESS (medium) free-scan index
                do {
                    idx = mask & (idx - 1);
                    self->freeIdx = idx;
                    Entry* c = &table[idx];  // src: GUESS (medium) candidate slot
                    if (c->next)
                        c = freeEntry;
                    freeEntry = c;
                } while (!freeEntry);
                self->freeCount = fc - 1;
                if (freeEntry)
                    break;
            }
        }
        BSTScatterTable_Grow_e0630(self);
    }

    // Collision with a foreign-chained bucket: relocate or chain the new entry.
    unsigned int homeHash;  // src: GUESS (medium) CRC32 of bucket->key
    BSCRC32_CRC_8Bytes(&homeHash, bucket->key);
    Entry* home = &table[homeHash & (self->capacity - 1)];  // src: GUESS (medium) home slot of the occupant
    if (bucket == home) {
        Entry* next = bucket->next;  // src: GUESS (medium) saved chain link
        BSFixedString_ctor_b1040(freeEntry, key);
        freeEntry->value = (const unsigned long long)(*value);
        freeEntry->next = next;
        bucket->next = freeEntry;
    } else {
        // Occupant belongs to another chain: move it out and take the bucket.
        Entry* prev = home;  // src: GUESS (medium) predecessor in the occupant's chain
        for (Entry* i = home->next; i != bucket; i = i->next)  // src: GUESS (low) chain iterator
            prev = i;
        *freeEntry = *bucket;
        prev->next = freeEntry;
        Entry* end = self->sentinel;  // src: GUESS (medium) chain terminator
        BSFixedString_ctor_b1040(bucket, key);
        bucket->value = (const unsigned long long)(*value);
        bucket->next = end;
    }
    return true;
}
