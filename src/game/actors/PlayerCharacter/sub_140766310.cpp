// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (u64 key/value insert-or-assign on a scatter table, hashes key, chains or evicts, grows on full)
// sub_140766310: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140766310 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_140771460) and retry when there is no table / no free slot.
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
extern "C" void BSScatterTable_Resize_71460(void*);  // 140771460
extern "C" bool sub_140766310(Map* table /* src: GUESS (medium) */, const u64* key /* src: GUESS (high) */, const Val* value /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hashOut, *key);
    unsigned keyHash = hashOut;  // src: GUESS (medium)
    for (;;) {
        Entry* buckets = table->entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned mask = table->cap - 1;  // src: GUESS (high)
            Entry* bucket = &buckets[mask & keyHash];  // src: GUESS (medium)
            if (!bucket->next) {
                new (bucket) Entry(*key, *value, table->sentinel);
                --table->free;
                return true;
            }
            Entry* cur = bucket;  // src: GUESS (medium)
            do {
                if (cur->key == (const unsigned long long)(*key)) {
                    cur->val = *value;
                    return true;
                }
                cur = cur->next;
            } while (cur != table->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (table->free) {
                // free index walks down through the table, skipping occupied buckets
                do {
                    table->freeIdx = (table->freeIdx - 1) & mask;
                    Entry* candidate = &buckets[table->freeIdx];  // src: GUESS (medium)
                    if (!candidate->next) freeSlot = candidate;
                } while (!freeSlot);
                --table->free;
            }
            if (freeSlot) {
                unsigned homeHashOut[4];  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(homeHashOut, bucket->key);
                Entry* homeBucket = &buckets[(table->cap - 1) & homeHashOut[0]];  // src: GUESS (medium)
                if (bucket == homeBucket) {
                    new (freeSlot) Entry(*key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry* prevInChain = homeBucket;  // src: GUESS (medium)
                    while (prevInChain->next != bucket) prevInChain = prevInChain->next;
                    *freeSlot = *bucket;
                    prevInChain->next = freeSlot;
                    new (bucket) Entry(*key, *value, table->sentinel);
                }
                return true;
            }
        }
        BSScatterTable_Resize_71460(table);
    }
}
