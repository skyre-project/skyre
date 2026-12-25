// name: BSTScatterTable<u64,u64>::InsertOrAssign  // src: GUESS (confidence: high) (hash, chain and free-slot eviction shape)
// sub_1403a53e0: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403a53e0 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_1403a5740) and retry when there is no table / no free slot.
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
extern "C" void BSTScatterTable_Grow_a5740(void*);  // 1403a5740
extern "C" bool sub_1403a53e0(Map* m, const u64* key, const Val* val) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashVal = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* buckets = m->entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned mask = m->cap - 1;
            Entry* bucket = &buckets[mask & hashVal];  // src: GUESS (medium)
            if (!bucket->next) {
                new (bucket) Entry(*key, *val, m->sentinel);
                --m->free;
                return true;
            }
            Entry* cur = bucket;  // src: GUESS (medium)
            do {
                if (cur->key == (const unsigned long long)(*key)) {
                    cur->val = *val;
                    return true;
                }
                cur = cur->next;
            } while (cur != m->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (m->free) {
                do {
                    m->freeIdx = (m->freeIdx - 1) & mask;
                    Entry* cand = &buckets[m->freeIdx];  // src: GUESS (low)
                    if (!cand->next) freeSlot = cand;
                } while (!freeSlot);
                --m->free;
            }
            if (freeSlot) {
                unsigned homeHash[4];  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(homeHash, bucket->key);
                Entry* home = &buckets[(m->cap - 1) & homeHash[0]];
                if (bucket == home) {
                    new (freeSlot) Entry(*key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry* prev = home;
                    while (prev->next != bucket) prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    new (bucket) Entry(*key, *val, m->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Grow_a5740(m);
    }
}
