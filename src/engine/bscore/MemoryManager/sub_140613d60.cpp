// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates 32-byte entry array, reinserts live entries with collision reloc)
#include "task_msg_handle_lock_ref_helpers.h"
#include "skd_ints.h"
// sub_140613d60 -- BSTScatterTable<K(4),V(16)> grow/rehash: double (or 8) the entry array (32-byte entries, next ptr @+0x10) and re-insert
// every live entry with chained collision resolution (move colliding foreign entry to a free slot).
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
namespace {
struct Ent {
    unsigned key, pad;
    unsigned long long v1, v2;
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
extern "C" void sub_140613d60(Tab* t) {
    unsigned oldCap = t->cap;  // src: GUESS (medium)
    Ent* oldEnts = t->ents;  // src: GUESS (medium)
    u64 newCap64 = oldCap * 2;  // src: GUESS (medium)
    if (oldCap == 0) newCap64 = 8;  // empty table starts at 8 slots
    unsigned newCap = newCap64;  // src: GUESS (medium)
    Ent* newEnts = (Ent*)MMAlloc(newCap64 * 0x20);  // src: GUESS (medium)
    t->ents = newEnts;
    t->cap = newCap;
    t->freeCnt = newCap;
    t->freeIdx = newCap;
    if (newEnts != 0 && newCap != 0) {
        Ent* cursor = newEnts;  // src: GUESS (medium)
        do {
            cursor->next = 0;
            cursor++;
            newCap--;
        } while (newCap != 0);
    }
    if (oldEnts != 0) {
        Ent* src = oldEnts;  // src: GUESS (medium)
        while (oldCap != 0) {
            oldCap--;
            if (src->next != 0) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash, src->key);
                Ent* entArr = t->ents;  // src: GUESS (medium)
                if (entArr != 0) {
                    unsigned mask = t->cap - 1;  // src: GUESS (medium)
                    Ent* slot = &entArr[mask & hash];  // src: GUESS (medium)
                    if (slot->next == 0) {
                        *slot = *src;
                        slot->next = t->sentinel;
                        t->freeCnt--;
                    } else {
                        Ent* freeSlot = 0;  // src: GUESS (medium)
                        if (t->freeCnt != 0) {
                            unsigned ci = t->freeIdx;  // src: GUESS (low)
                            Ent* prev = 0;  // src: GUESS (low)
                            do {
                                ci = (ci - 1) & mask;
                                t->freeIdx = ci;
                                freeSlot = &entArr[ci];
                                if (entArr[ci].next != 0) freeSlot = prev;
                                prev = freeSlot;
                            } while (freeSlot == 0);
                            t->freeCnt--;
                        }
                        unsigned slotHash;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&slotHash, slot->key);
                        Ent* home = &entArr[(t->cap - 1) & slotHash];  // src: GUESS (medium)
                        if (slot == home) {
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *src;
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            }
                        } else {
                            Ent* prevHome = home;  // src: GUESS (low)
                            for (Ent* walk = prevHome->next; walk != slot; walk = walk->next) prevHome = walk;
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *slot;
                            }
                            prevHome->next = freeSlot;
                            *slot = *src;
                            slot->next = t->sentinel;
                        }
                    }
                }
            }
            src++;
        }
        MMFree(oldEnts);
    }
}
