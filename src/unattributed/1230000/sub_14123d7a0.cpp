// name: BSTScatterTable::SetAt  // src: GUESS (confidence: medium) (hashes key, probes home bucket and chain, assigns on key hit, else inserts into a free slot and grow)
// sub_14123d7a0: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14123d7a0 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_14123fa10) and retry when there is no table / no free slot.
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
extern "C" void BSTScatterTable_Resize_3fa10(Map*);  // 14123fa10
extern "C" bool sub_14123d7a0(Map* m /* src: GUESS (medium) */, const u64* key /* src: GUESS (medium) */, const Val* val /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned homeHash = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* buckets = m->entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned bucketMask = m->cap - 1;  // src: GUESS (medium)
            Entry* homeEntry = &buckets[bucketMask & homeHash];  // src: GUESS (medium)
            if (!homeEntry->next) {
                new (homeEntry) Entry(*key, *val, m->sentinel);
                --m->free;
                return true;
            }
            Entry* cur = homeEntry;  // src: GUESS (medium)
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
                    m->freeIdx = (m->freeIdx - 1) & bucketMask;
                    Entry* candidate = &buckets[m->freeIdx];  // src: GUESS (low)
                    if (!candidate->next) freeSlot = candidate;
                } while (!freeSlot);
                --m->free;
            }
            if (freeSlot) {
                unsigned occupantHash[4];  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(occupantHash, homeEntry->key);
                Entry* occupantHome = &buckets[(m->cap - 1) & occupantHash[0]];  // src: GUESS (medium)
                if (homeEntry == occupantHome) {
                    new (freeSlot) Entry(*key, *val, homeEntry->next);
                    homeEntry->next = freeSlot;
                } else {
                    Entry* prevInChain = occupantHome;  // src: GUESS (medium)
                    while (prevInChain->next != homeEntry) prevInChain = prevInChain->next;
                    *freeSlot = *homeEntry;
                    prevInChain->next = freeSlot;
                    new (homeEntry) Entry(*key, *val, m->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Resize_3fa10(m);
    }
}
