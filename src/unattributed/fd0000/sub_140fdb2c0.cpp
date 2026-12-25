// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles the entry array, reinserts live entries with chain collision handling, called from InsertOrA)
#include "task_msg_handle_lock_ref_helpers.h"
#include "skd_ints.h"
// sub_140fdb2c0 -- BSTScatterTable<K(8),V(8)> grow/rehash: double (or 8) the entry array (24-byte entries, next ptr @+0x10) and re-insert
// every live entry with chained collision resolution (move colliding foreign entry to a free slot).
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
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
    char p1[8];
    Ent* ents;
};
}
extern "C" void sub_140fdb2c0(Tab* table /* src: GUESS (medium) */) {
    unsigned oldCap = table->cap;  // src: GUESS (medium)
    Ent* oldEnts = table->ents;  // src: GUESS (medium)
    u64 newCap64 = oldCap * 2;  // src: GUESS (low)
    if (oldCap == 0) newCap64 = 8;
    unsigned newCap = newCap64;  // src: GUESS (low)
    Ent* newEnts = (Ent*)MMAlloc(newCap64 * 0x18);  // src: GUESS (medium)
    table->ents = newEnts;
    table->cap = newCap;
    table->freeCnt = newCap;
    table->freeIdx = newCap;
    if (newEnts != 0 && newCap != 0) {
        Ent* cursor = newEnts;  // src: GUESS (low)
        do {
            cursor->next = 0;
            cursor++;
            newCap--;
        } while (newCap != 0);
    }
    if (oldEnts != 0) {
        Ent* srcEnt = oldEnts;  // src: GUESS (medium)
        while (oldCap != 0) {
            oldCap--;
            if (srcEnt->next != 0) {
                unsigned hash;  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(&hash, srcEnt->key);
                Ent* ents = table->ents;  // src: GUESS (medium)
                if (ents != 0) {
                    unsigned mask = table->cap - 1;  // src: GUESS (medium)
                    Ent* slot = &ents[mask & hash];  // src: GUESS (medium)
                    if (slot->next == 0) {
                        *slot = *srcEnt;
                        slot->next = table->sentinel;
                        table->freeCnt--;
                    } else {
                        Ent* freeEnt = 0;  // src: GUESS (medium)
                        if (table->freeCnt != 0) {
                            unsigned probe = table->freeIdx;  // src: GUESS (low)
                            Ent* prevFree = 0;  // src: GUESS (low)
                            do {
                                probe = (probe - 1) & mask;
                                table->freeIdx = probe;
                                freeEnt = &ents[probe];
                                if (ents[probe].next != 0) freeEnt = prevFree;
                                prevFree = freeEnt;
                            } while (freeEnt == 0);
                            table->freeCnt--;
                        }
                        unsigned homeHash;  // src: GUESS (low)
                        BSCRC32_CRC_8Bytes(&homeHash, slot->key);
                        Ent* home = &ents[(table->cap - 1) & homeHash];  // src: GUESS (medium)
                        if (slot == home) {
                            if (freeEnt == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeEnt = *srcEnt;
                                freeEnt->next = slot->next;
                                slot->next = freeEnt;
                            }
                        } else {
                            Ent* prevInChain = home;  // src: GUESS (low)
                            for (Ent* walk = prevInChain->next; walk != slot; walk = walk->next) prevInChain = walk;  // src: GUESS (low)
                            if (freeEnt == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeEnt = *slot;
                            }
                            prevInChain->next = freeEnt;
                            *slot = *srcEnt;
                            slot->next = table->sentinel;
                        }
                    }
                }
            }
            srcEnt++;
        }
        MMFree(oldEnts);
    }
}
