// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket or chains into free slot, assigns on key hit, grows on full table)
// sub_141211bc0: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141211bc0 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_141212410) and retry when there is no table / no free slot.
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
extern "C" void BSTScatterTable_Resize_12410(Map*);  // 141212410
extern "C" bool sub_141211bc0(Map* m /* src: GUESS (medium) */, const u64* key /* src: GUESS (medium) */, const Val* val /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hv = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* buckets = m->entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned indexMask = m->cap - 1;  // src: GUESS (medium)
            Entry* bucket = &buckets[indexMask & hv];  // src: GUESS (medium)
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
                    m->freeIdx = (m->freeIdx - 1) & indexMask;
                    Entry* cand = &buckets[m->freeIdx];  // src: GUESS (medium)
                    if (!cand->next) freeSlot = cand;
                } while (!freeSlot);
                --m->free;
            }
            if (freeSlot) {
                unsigned keyHash[4];  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(keyHash, bucket->key);
                Entry* keyHome = &buckets[(m->cap - 1) & keyHash[0]];  // src: GUESS (medium)
                if (bucket == keyHome) {
                    new (freeSlot) Entry(*key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry* prevEntry = keyHome;  // src: GUESS (medium)
                    while (prevEntry->next != bucket) prevEntry = prevEntry->next;
                    *freeSlot = *bucket;
                    prevEntry->next = freeSlot;
                    new (bucket) Entry(*key, *val, m->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Resize_12410(m);
    }
}
