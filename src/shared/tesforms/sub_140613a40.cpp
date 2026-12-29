// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket insert-or-assign with chain walk, free-slot eviction, and grow-retry; its wrapper is nam)
// sub_140613a40 -- BSTScatterTable<u32 key, {u32,ptr} value> insert-or-assign: hash the key
// (sub_140ce2570), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_140613d60) and retry when there is no table / no free slot.
#include <new>
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
namespace {
struct Ptr {
    void* p;
    __forceinline Ptr() : p(0) {}
    __forceinline Ptr& operator=(void* x) {
        p = x;
        return *this;
    }
};
struct Val {
    unsigned a;
    Ptr b;
    __forceinline Val(const Val& o) : a(o.a) { b = o.b.p; }
    Val& operator=(const Val&) = default;
};
struct Entry {
    unsigned key;
    Val val;
    Entry* next;
    __forceinline Entry(const unsigned& k, const Val& v, Entry* n) : key(k), val(v), next(n) {}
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
extern "C" void BSTScatterTable_Resize_13d60(void*);  // 140613d60
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140613a40(Map* m /* src: GUESS (medium) */, const unsigned* key /* src: GUESS (medium) */, const Val* val /* src: GUESS (medium) */) {
    unsigned h;  // src: GUESS (medium) hash of key
    BSCRC32_CRC_4Bytes(&h, *key);
    unsigned hv = h;  // src: GUESS (low) hash copy
    for (;;) {
        Entry* tbl = m->entries;  // src: GUESS (medium) bucket array
        if (tbl) {
            unsigned mask = m->cap - 1;  // src: GUESS (high) cap-1 index mask
            Entry* e = &tbl[mask & hv];  // src: GUESS (medium) home bucket
            if (!e->next) {
                new (e) Entry(*key, *val, m->sentinel);
                --m->free;
                return true;
            }
            Entry* it = e;  // src: GUESS (medium) chain walker
            do {
                if (it->key == *key) {
                    it->val = *val;
                    return true;
                }
                it = it->next;
            } while (it != m->sentinel);
            Entry* f = 0;  // src: GUESS (medium) free slot found
            if (m->free) {
                do {
                    m->freeIdx = (m->freeIdx - 1) & mask;
                    Entry* p = &tbl[m->freeIdx];  // src: GUESS (low) candidate free slot
                    if (!p->next) f = p;
                } while (!f);
                --m->free;
            }
            if (f) {
                unsigned homeHash[4];  // src: GUESS (low) hash output buffer
                BSCRC32_CRC_4Bytes(homeHash, e->key);
                Entry* home = &tbl[(m->cap - 1) & homeHash[0]];  // src: GUESS (medium) home of displaced occupant
                if (e == home) {
                    new (f) Entry(*key, *val, e->next);
                    e->next = f;
                } else {
                    Entry* prev = home;  // src: GUESS (medium) predecessor of e in chain
                    while (prev->next != e) prev = prev->next;
                    *f = *e;
                    prev->next = f;
                    new (e) Entry(*key, *val, m->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Resize_13d60(m);
    }
}
