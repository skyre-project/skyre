// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign over hashed buckets with chaining, free-index walk, and grow-and-retry on full tabl)
// sub_1410beea0: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410beea0 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_1410bf460) and retry when there is no table / no free slot.
#include <new>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
namespace {
typedef unsigned long long Val;
struct Entry {
    unsigned long long key;
    Val val;
    Entry* next;
    __forceinline Entry(const unsigned long long& k, const Val& v, Entry* n) : key(k), val(v), next(n) {}
};
struct Map {
    unsigned pad0;
    unsigned cap;
    unsigned free;
    unsigned freeIdx;
    Entry* sentinel;
    void* pad18;
    Entry* entries;
};
}
extern "C" void BSScatterTable_Resize_bf460(void*);  // 1410bf460
extern "C" unsigned int sub_1410beea0(Map* table /* src: GUESS (medium) */, const u64* key, const Val* val) {
    unsigned keyHash;  // src: GUESS (medium) hash of the key
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    unsigned homeHash = keyHash;  // src: GUESS (medium) hash used for the home index
    for (;;) {
        Entry* buckets = table->entries;  // src: GUESS (medium) bucket array
        if (buckets) {
            unsigned bucketMask = table->cap - 1;  // src: GUESS (medium) power-of-two mask
            Entry* bucket = &buckets[bucketMask & homeHash];  // src: GUESS (medium) home bucket
            if (!bucket->next) {
                new (bucket) Entry(*key, *val, table->sentinel);
                --table->free;
                return (bool)(true);
            }
            Entry* cur = bucket;  // src: GUESS (medium) chain walker
            do {
                if (cur->key == (const unsigned long long)(*key)) {
                    cur->val = *val;
                    return (bool)(true);
                }
                cur = cur->next;
            } while (cur != table->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium) free entry found by the walk
            if (table->free) {
                do {
                    table->freeIdx = (table->freeIdx - 1) & bucketMask;
                    Entry* cand = &buckets[table->freeIdx];  // src: GUESS (low) candidate free slot
                    if (!cand->next) freeSlot = cand;
                } while (!freeSlot);
                --table->free;
            }
            if (freeSlot) {
                unsigned freeHash[4];  // src: GUESS (low) hash output buffer
                BSCRC32_CRC_8Bytes(freeHash, bucket->key);
                Entry* chainHead = &buckets[(table->cap - 1) & freeHash[0]];  // src: GUESS (medium) home of the displaced entry
                if (bucket == chainHead) {
                    new (freeSlot) Entry(*key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry* prev = chainHead;  // src: GUESS (medium) predecessor of the displaced entry
                    while (prev->next != bucket) prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    new (bucket) Entry(*key, *val, table->sentinel);
                }
                return (bool)(true);
            }
        }
        BSScatterTable_Resize_bf460(table);
    }
}
