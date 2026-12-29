// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, assigns on key hit in chain, else claims home or free slot, grows and retries via sub_14)
// sub_14031ef90: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14031ef90 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_14031f750) and retry when there is no table / no free slot.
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
extern "C" void BSTScatterTable_Resize_1f750(void*);  // 14031f750
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14031ef90(Map* m /* src: GUESS (medium) */, const u64* key /* src: GUESS (medium) */, const Val* val /* src: GUESS (medium) */) {
    unsigned h;  // src: GUESS (medium) -- hash output of sub_140ce25f0
    BSCRC32_CRC_8Bytes(&h, *key);
    unsigned hv = h;  // src: GUESS (medium) -- home hash
    for (;;) {
        Entry* tbl = m->entries;  // src: GUESS (high)
        if (tbl) {
            unsigned mask = m->cap - 1;  // src: GUESS (high) -- cap is a power of two
            Entry* e = &tbl[mask & hv];  // src: GUESS (medium) -- home bucket
            if (!e->next) {
                new (e) Entry(*key, *val, m->sentinel);
                --m->free;
                return true;
            }
            Entry* it = e;  // src: GUESS (medium) -- chain cursor
            do {
                if (it->key == (const unsigned long long)(*key)) {
                    it->val = *val;
                    return true;
                }
                it = it->next;
            } while (it != m->sentinel);
            Entry* f = 0;  // src: GUESS (medium) -- free slot found
            if (m->free) {
                do {
                    m->freeIdx = (m->freeIdx - 1) & mask;
                    Entry* p = &tbl[m->freeIdx];  // src: GUESS (medium) -- candidate free slot
                    if (!p->next) f = p;
                } while (!f);
                --m->free;
            }
            if (f) {
                unsigned homeHash[4];  // src: GUESS (low) -- hash scratch for the displaced key
                BSCRC32_CRC_8Bytes(homeHash, e->key);
                Entry* home = &tbl[(m->cap - 1) & homeHash[0]];  // src: GUESS (medium) -- displaced entry's home bucket
                if (e == home) {
                    new (f) Entry(*key, *val, e->next);
                    e->next = f;
                } else {
                    Entry* prev = home;  // src: GUESS (medium) -- walks chain to predecessor of e
                    while (prev->next != e) prev = prev->next;
                    *f = *e;
                    prev->next = f;
                    new (e) Entry(*key, *val, m->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Resize_1f750(m);
    }
}
