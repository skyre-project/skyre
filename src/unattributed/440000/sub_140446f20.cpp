#include "skd_ints.h"
struct ScrapHeap;
// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles entry array via allocator, reinserts live entries with chained collision relocation, frees o)
// sub_140446f20: cloned from sub_140542a00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140446f20 -- BSTScatterTable<K(8),V(8)> (external allocator @+0x18) grow/rehash: double (or 8) the entry array (24-byte entries, next ptr @+0x10) and re-insert
// every live entry with chained collision resolution (move colliding foreign entry to a free slot).
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap*, unsigned long long, unsigned long long);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap*, void*);  // 140cdfc60
namespace {
struct Ent {
    unsigned long long key, val;
    Ent* next;
};
struct Tab {
    char p0[4];
    unsigned cap;
    unsigned freeCnt;
    unsigned freeIdx;
    Ent* sentinel;
    void* alloc;
    Ent* ents;
};
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140446f20(Tab* t /* src: GUESS (high) */) {
    unsigned oldcap = t->cap;  // src: GUESS (medium)
    Ent* old = t->ents;  // src: GUESS (medium)
    u64 nc = oldcap * 2;  // src: GUESS (medium)
    if (oldcap == 0) nc = 8;
    unsigned n = nc;  // src: GUESS (medium)
    Ent* ne = (Ent*)ScrapHeap_Allocate((ScrapHeap*)t->alloc, nc * 0x18, 8);  // src: GUESS (medium)
    t->ents = ne;
    t->cap = n;
    t->freeCnt = n;
    t->freeIdx = n;
    if (ne != 0 && n != 0) {
        Ent* z = ne;  // src: GUESS (low)
        do {
            z->next = 0;
            z++;
            n--;
        } while (n != 0);
    }
    if (old != 0) {
        Ent* e = old;  // src: GUESS (medium)
        while (oldcap != 0) {
            oldcap--;
            if (e->next != 0) {
                unsigned h;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&h, e->key);
                Ent* tab = t->ents;  // src: GUESS (medium)
                if (tab != 0) {
                    unsigned mask = t->cap - 1;  // src: GUESS (medium)
                    Ent* slot = &tab[mask & h];  // src: GUESS (medium)
                    if (slot->next == 0) {
                        *slot = *e;
                        slot->next = t->sentinel;
                        t->freeCnt--;
                    } else {
                        Ent* fe = 0;  // src: GUESS (medium)
                        if (t->freeCnt != 0) {
                            unsigned ci = t->freeIdx;  // src: GUESS (low)
                            Ent* prev = 0;  // src: GUESS (low)
                            do {
                                ci = (ci - 1) & mask;
                                t->freeIdx = ci;
                                fe = &tab[ci];
                                if (tab[ci].next != 0) fe = prev;
                                prev = fe;
                            } while (fe == 0);
                            t->freeCnt--;
                        }
                        unsigned homeHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&homeHash, slot->key);
                        Ent* home = &tab[(t->cap - 1) & homeHash];  // src: GUESS (medium)
                        if (slot == home) {
                            if (fe == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *fe = *e;
                                fe->next = slot->next;
                                slot->next = fe;
                            }
                        } else {
                            Ent* p = home;  // src: GUESS (low)
                            for (Ent* q = p->next; q != slot; q = q->next) p = q;  // src: GUESS (low)
                            if (fe == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *fe = *slot;
                            }
                            p->next = fe;
                            *slot = *e;
                            slot->next = t->sentinel;
                        }
                    }
                }
            }
            e++;
        }
        ScrapHeap_Deallocate((ScrapHeap*)t->alloc, old);
    }
}
