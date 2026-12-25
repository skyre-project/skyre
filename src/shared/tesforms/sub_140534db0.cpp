// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket or chains into free slot, grows table on failure)
// sub_140534db0: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140534db0 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_1405353e0) and retry when there is no table / no free slot.
#include <new>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
namespace {
typedef unsigned long long Val;
struct Entry {
    unsigned long long key;
    Val val;
    Entry* next;
    __forceinline Entry(const unsigned long long& k /* src: GUESS (medium) */, const Val& v /* src: GUESS (medium) */, Entry* n /* src: GUESS (medium) */) : key(k), val(v), next(n) {}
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
extern "C" void BSScatterTable_Grow_353e0(void*);  // 1405353e0
extern "C" bool sub_140534db0(Map* m /* src: GUESS (medium) */, const u64* key /* src: GUESS (medium) */, const Val* val /* src: GUESS (medium) */) {
    unsigned rawHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&rawHash, *key);
    unsigned hash = rawHash;  // src: GUESS (medium)
    for (;;) {
        Entry* table = m->entries;  // src: GUESS (medium)
        if (table) {
            unsigned mask = m->cap - 1;  // src: GUESS (medium)
            Entry* bucket = &table[mask & hash];  // src: GUESS (medium)
            if (!bucket->next) {
                new (bucket) Entry(*key, *val, m->sentinel);
                --m->free;
                return true;
            }
            Entry* node = bucket;  // src: GUESS (medium)
            do {
                if (node->key == (const unsigned long long)(*key)) {
                    node->val = *val;
                    return true;
                }
                node = node->next;
            } while (node != m->sentinel);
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
                    new (freeSlot) Entry(*key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry* prev = home;  // src: GUESS (medium)
                    while (prev->next != bucket) prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    new (bucket) Entry(*key, *val, m->sentinel);
                }
                return true;
            }
        }
        BSScatterTable_Grow_353e0(m);
    }
}
