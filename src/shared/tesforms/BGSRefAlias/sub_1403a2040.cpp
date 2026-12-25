// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket, chains or evicts on collision, grows and retries; generic u64 map, n)
// sub_1403a2040: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403a2040 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_1403a3530) and retry when there is no table / no free slot.
#include <new>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
namespace {
typedef unsigned long long Val;
struct Entry {
    unsigned long long key;
    Val val;
    Entry* next;
    __forceinline Entry(const unsigned long long& k /* src: GUESS (low) */, const Val& v /* src: GUESS (low) */, Entry* n /* src: GUESS (low) */) : key(k), val(v), next(n) {}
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
extern "C" void* BSScatterTable_Grow_a3530(void*);  // 1403a3530
extern "C" bool sub_1403a2040(Map* table /* src: GUESS (medium) */, const u64* key /* src: GUESS (medium) */, const Val* val /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    unsigned hash = keyHash;  // src: GUESS (medium)
    for (;;) {
        Entry* buckets = table->entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned indexMask = table->cap - 1;  // src: GUESS (medium)
            Entry* bucket /* src: GUESS (medium) */ = &buckets[indexMask & hash];
            if (!bucket->next) {
                new (bucket) Entry(*key, *val, table->sentinel);
                --table->free;
                return true;
            }
            Entry* chain = bucket;  // src: GUESS (medium)
            do {
                if (chain->key == (const unsigned long long)(*key)) {
                    chain->val = *val;
                    return true;
                }
                chain = chain->next;
            } while (chain != table->sentinel);
            Entry* freeSlot /* src: GUESS (medium) */ = 0;
            if (table->free) {
                do {
                    table->freeIdx = (table->freeIdx - 1) & indexMask;
                    Entry* candidate /* src: GUESS (medium) */ = &buckets[table->freeIdx];
                    if (!candidate->next) freeSlot = candidate;
                } while (!freeSlot);
                --table->free;
            }
            if (freeSlot) {
                unsigned homeHash /* src: GUESS (medium) */[4];
                BSCRC32_CRC_8Bytes(homeHash, bucket->key);
                Entry* homeBucket /* src: GUESS (medium) */ = &buckets[(table->cap - 1) & homeHash[0]];
                if (bucket == homeBucket) {
                    new (freeSlot) Entry(*key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry* prevEntry = homeBucket;  // src: GUESS (medium)
                    while (prevEntry->next != bucket) prevEntry = prevEntry->next;
                    *freeSlot = *bucket;
                    prevEntry->next = freeSlot;
                    new (bucket) Entry(*key, *val, table->sentinel);
                }
                return true;
            }
        }
        BSScatterTable_Grow_a3530(table);
    }
}
