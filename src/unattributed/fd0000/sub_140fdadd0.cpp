// name: BSTScatterTable<u64,u64>::InsertOrAssign  // src: GUESS (confidence: medium) (hash, claim home bucket, chain or evict, grow on full)
// sub_140fdadd0: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fdadd0 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_140fdb2c0) and retry when there is no table / no free slot.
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
extern "C" void BSTScatterTable_Resize_db2c0(Map*);  // 140fdb2c0
extern "C" bool sub_140fdadd0(Map* m /* src: GUESS (high) */, const u64* key /* src: GUESS (high) */, const Val* val /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashVal = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* table = m->entries;  // src: GUESS (medium)
        if (table) {
            unsigned mask = m->cap - 1;  // src: GUESS (medium)
            Entry* bucket = &table[mask & hashVal];  // src: GUESS (medium)
            if (!bucket->next) {
                // empty home bucket: claim it
                new (bucket) Entry(*key, *val, m->sentinel);
                --m->free;
                return true;
            }
            Entry* cur = bucket;  // src: GUESS (medium)
            do {
                if (cur->key == (const unsigned long long)(*key)) {
                    // key already present: assign
                    cur->val = *val;
                    return true;
                }
                cur = cur->next;
            } while (cur != m->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (m->free) {
                do {
                    m->freeIdx = (m->freeIdx - 1) & mask;
                    Entry* candidate = &table[m->freeIdx];  // src: GUESS (medium)
                    if (!candidate->next) freeSlot = candidate;
                } while (!freeSlot);
                --m->free;
            }
            if (freeSlot) {
                unsigned homeHash[4];  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(homeHash, bucket->key);
                Entry* home = &table[(m->cap - 1) & homeHash[0]];  // src: GUESS (medium)
                if (bucket == home) {
                    // occupant belongs to this home: chain the new entry after it
                    new (freeSlot) Entry(*key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // occupant is displaced: move it to the free slot and take its place
                    Entry* prev = home;  // src: GUESS (medium)
                    while (prev->next != bucket) prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    new (bucket) Entry(*key, *val, m->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Resize_db2c0(m);
    }
}
