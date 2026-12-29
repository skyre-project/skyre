// name: BSTScatterTable<u64,u64>::InsertOrAssign  // src: GUESS (confidence: high) (hash, home bucket, free-slot walk, grow retry)
// sub_1409c5050: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409c5050 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_1409c5dc0) and retry when there is no table / no free slot.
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
extern "C" void BSTScatterTable_Grow_c5dc0(void*);  // 1409c5dc0
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1409c5050(Map* m /* src: GUESS (high) */, const u64* key /* src: GUESS (high) */, const Val* val /* src: GUESS (high) */) {
    unsigned h;  // src: GUESS (medium) (hash of key, filled by sub_140ce25f0)
    BSCRC32_CRC_8Bytes(&h, *key);
    unsigned hv = h;  // src: GUESS (medium) (home-bucket hash)
    for (;;) {
        Entry* tbl = m->entries;  // src: GUESS (high) (bucket array)
        if (tbl) {
            unsigned mask = m->cap - 1;  // src: GUESS (high) (capacity mask)
            Entry* e = &tbl[mask & hv];  // src: GUESS (high) (home bucket)
            if (!e->next) {
                new (e) Entry(*key, *val, m->sentinel);
                --m->free;
                return true;
            }
            Entry* it = e;  // src: GUESS (medium) (chain walker)
            do {
                if (it->key == (const unsigned long long)(*key)) {
                    it->val = *val;
                    return true;
                }
                it = it->next;
            } while (it != m->sentinel);
            Entry* f = 0;  // src: GUESS (medium) (free slot found)
            if (m->free) {
                do {
                    m->freeIdx = (m->freeIdx - 1) & mask;
                    Entry* p = &tbl[m->freeIdx];  // src: GUESS (medium) (free-index candidate)
                    if (!p->next) f = p;
                } while (!f);
                --m->free;
            }
            if (f) {
                unsigned keyHash[4];  // src: GUESS (medium) (hash of displaced occupant key)
                BSCRC32_CRC_8Bytes(keyHash, e->key);
                Entry* home = &tbl[(m->cap - 1) & keyHash[0]];  // src: GUESS (medium) (occupant's home bucket)
                if (e == home) {
                    new (f) Entry(*key, *val, e->next);
                    e->next = f;
                } else {
                    Entry* prev = home;  // src: GUESS (medium) (chain predecessor of e)
                    while (prev->next != e) prev = prev->next;
                    *f = *e;
                    prev->next = f;
                    new (e) Entry(*key, *val, m->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Grow_c5dc0(m);
    }
}
