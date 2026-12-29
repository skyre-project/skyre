// name: BSTScatterTable<unsigned, unsigned long long>::Grow  // src: GUESS (confidence: medium) (doubles entry array and rehashes live entries)
#include "task_msg_handle_lock_ref_helpers.h"
#include "skd_ints.h"
// sub_140632630 -- BSTScatterTable<K(4),V(8)> grow/rehash: double (or 8) the entry array (24-byte entries, next ptr @+0x10) and re-insert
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
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140632630(Tab* table /* src: GUESS (high) */) {
    unsigned oldCap = table->cap;  // src: GUESS (low)
    Ent* old = table->ents;
    u64 nc = oldCap * 2;
    if (oldCap == 0) nc = 8;  // empty table starts at 8 slots
    unsigned n = nc;
    Ent* ne = (Ent*)MMAlloc(nc * 0x18);
    table->ents = ne;
    table->cap = n;
    table->freeCnt = n;
    table->freeIdx = n;
    if (ne != 0 && n != 0) {
        Ent* z = ne;
        do {
            z->next = 0;
            z++;
            n--;
        } while (n != 0);
    }
    if (old != 0) {
        Ent* e = old;
        while (oldCap != 0) {
            oldCap--;
            if (e->next != 0) {
                unsigned h;
                BSCRC32_CRC_4Bytes(&h, e->key);
                Ent* tab = table->ents;
                if (tab != 0) {
                    unsigned mask = table->cap - 1;
                    Ent* slot = &tab[mask & h];
                    if (slot->next == 0) {
                        *slot = *e;
                        slot->next = table->sentinel;
                        table->freeCnt--;
                    } else {
                        Ent* fe = 0;
                        if (table->freeCnt != 0) {
                            unsigned ci = table->freeIdx;
                            Ent* prev = 0;
                            do {
                                ci = (ci - 1) & mask;
                                table->freeIdx = ci;
                                fe = &tab[ci];
                                if (tab[ci].next != 0) fe = prev;
                                prev = fe;
                            } while (fe == 0);
                            table->freeCnt--;
                        }
                        unsigned homeHash;
                        BSCRC32_CRC_4Bytes(&homeHash, slot->key);
                        Ent* home = &tab[(table->cap - 1) & homeHash];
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
                            Ent* p = home;
                            for (Ent* q = p->next; q != slot; q = q->next) p = q;
                            if (fe == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *fe = *slot;
                            }
                            p->next = fe;
                            *slot = *e;
                            slot->next = table->sentinel;
                        }
                    }
                }
            }
            e++;
        }
        MMFree(old);
    }
}
