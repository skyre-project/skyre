// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (double entry array, rehash live entries)
#include "task_msg_handle_lock_ref_helpers.h"
#include "skd_ints.h"
// sub_1406328b0 -- BSTScatterTable<K(4),V(8)> grow/rehash: double (or 8) the entry array (24-byte entries, next ptr @+0x10) and re-insert
// every live entry with chained collision resolution (move colliding foreign entry to a free slot).
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
namespace {
struct Ent {
    unsigned key, pad;
    unsigned long long val;
    Ent* next;
};
struct Tab {
    char p0[4];
    unsigned cap;
    unsigned freeCnt;
    unsigned freeIdx;
    Ent* sentinel;
    char p1[8];
    Ent* ents;
};
}
extern "C" void sub_1406328b0(Tab* t /* src: GUESS (high) */) {
    unsigned oldCap = t->cap;  // src: GUESS (high)
    Ent* oldEnts = t->ents;  // src: GUESS (high)
    u64 newCap = oldCap * 2;  // src: GUESS (medium)
    if (oldCap == 0) newCap = 8;
    unsigned newCount = newCap;  // src: GUESS (medium)
    Ent* newEnts = (Ent*)MMAlloc(newCap * 0x18);  // src: GUESS (medium)
    t->ents = newEnts;
    t->cap = newCount;
    t->freeCnt = newCount;
    t->freeIdx = newCount;
    if (newEnts != 0 && newCount != 0) {
        Ent* z = newEnts;  // src: GUESS (low)
        do {
            z->next = 0;
            z++;
            newCount--;
        } while (newCount != 0);
    }
    if (oldEnts != 0) {
        Ent* e = oldEnts;  // src: GUESS (medium)
        while (oldCap != 0) {
            oldCap--;
            if (e->next != 0) {
                unsigned h;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&h, e->key);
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
                        unsigned h2;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&h2, slot->key);
                        Ent* home = &tab[(t->cap - 1) & h2];  // src: GUESS (medium)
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
        MMFree(oldEnts);
    }
}
