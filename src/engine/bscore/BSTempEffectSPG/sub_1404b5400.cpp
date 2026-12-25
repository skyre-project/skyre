// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket, assigns on key hit, evicts into free slot, grows on failure)
// sub_1404b5400: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404b5400 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_1404b5820) and retry when there is no table / no free slot.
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
extern "C" void BSTScatterTable_Grow_b5820(void*);  // 1404b5820
extern "C" bool sub_1404b5400(Map* m /* src: GUESS (medium) */, const u64* key /* src: GUESS (medium) */, const Val* val /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    unsigned homeHash = keyHash;  // src: GUESS (medium)
    for (;;) {
        Entry* buckets = m->entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned bucketMask = m->cap - 1;  // src: GUESS (medium)
            Entry* bucket = &buckets[bucketMask & homeHash];  // src: GUESS (medium)
            if (!bucket->next) {
                new (bucket) Entry(*key, *val, m->sentinel);
                --m->free;
                return true;
            }
            Entry* probe = bucket;  // src: GUESS (medium)
            do {
                if (probe->key == (const unsigned long long)(*key)) {
                    probe->val = *val;
                    return true;
                }
                probe = probe->next;
            } while (probe != m->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (m->free) {
                do {
                    m->freeIdx = (m->freeIdx - 1) & bucketMask;
                    Entry* candidate = &buckets[m->freeIdx];  // src: GUESS (low)
                    if (!candidate->next) freeSlot = candidate;
                } while (!freeSlot);
                --m->free;
            }
            if (freeSlot) {
                unsigned displacedHash[4];  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(displacedHash, bucket->key);
                Entry* displacedHome = &buckets[(m->cap - 1) & displacedHash[0]];  // src: GUESS (medium)
                if (bucket == displacedHome) {
                    new (freeSlot) Entry(*key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry* chainPrev = displacedHome;  // src: GUESS (medium)
                    while (chainPrev->next != bucket) chainPrev = chainPrev->next;
                    *freeSlot = *bucket;
                    chainPrev->next = freeSlot;
                    new (bucket) Entry(*key, *val, m->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Grow_b5820(m);
    }
}
