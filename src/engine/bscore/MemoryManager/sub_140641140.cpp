// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles the entry array min 8, re-inserts live entries with chained collision handling, frees old ar)
#include "task_msg_handle_lock_ref_helpers.h"
#include "skd_ints.h"
// sub_140641140 -- BSTScatterTable<K(4),V(16)> grow/rehash: double (or 8) the entry array (32-byte entries, next ptr @+0x10) and re-insert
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
extern "C" void sub_140641140(Tab* scatter /* src: GUESS (medium) */) {
    unsigned oldCap = scatter->cap;  // src: GUESS (high)
    Ent* oldEnts = scatter->ents;  // src: GUESS (high)
    u64 newCap64 = oldCap * 2;  // src: GUESS (medium)
    if (oldCap == 0) newCap64 = 8;
    unsigned newCap = newCap64;  // src: GUESS (medium)
    Ent* newEnts = (Ent*)MMAlloc(newCap64 * 0x20);  // src: GUESS (medium)
    scatter->ents = newEnts;
    scatter->cap = newCap;
    scatter->freeCnt = newCap;
    scatter->freeIdx = newCap;
    if (newEnts != 0 && newCap != 0) {
        Ent* cursor = newEnts;  // src: GUESS (high)
        do {
            cursor->next = 0;
            cursor++;
            newCap--;
        } while (newCap != 0);
    }
    if (oldEnts != 0) {
        Ent* oldEnt = oldEnts;  // src: GUESS (high)
        while (oldCap != 0) {
            oldCap--;
            if (oldEnt->next != 0) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash, oldEnt->key);
                Ent* entries = scatter->ents;  // src: GUESS (medium)
                if (entries != 0) {
                    unsigned mask = scatter->cap - 1;  // src: GUESS (medium)
                    Ent* slot = &entries[mask & hash];  // src: GUESS (medium)
                    if (slot->next == 0) {
                        *slot = *oldEnt;
                        slot->next = scatter->sentinel;
                        scatter->freeCnt--;
                    } else {
                        Ent* freeSlot = 0;  // src: GUESS (medium)
                        if (scatter->freeCnt != 0) {
                            unsigned freeScan = scatter->freeIdx;  // src: GUESS (medium)
                            Ent* prev = 0;  // src: GUESS (medium)
                            do {
                                freeScan = (freeScan - 1) & mask;
                                scatter->freeIdx = freeScan;
                                freeSlot = &entries[freeScan];
                                if (entries[freeScan].next != 0) freeSlot = prev;
                                prev = freeSlot;
                            } while (freeSlot == 0);
                            scatter->freeCnt--;
                        }
                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&hash2, slot->key);
                        Ent* home = &entries[(scatter->cap - 1) & hash2];  // src: GUESS (medium)
                        if (slot == home) {
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *oldEnt;
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            }
                        } else {
                            Ent* prevInChain = home;  // src: GUESS (medium)
                            for (Ent* chainIt = prevInChain->next; chainIt != slot; chainIt = chainIt->next) prevInChain = chainIt;
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *slot;
                            }
                            prevInChain->next = freeSlot;
                            *slot = *oldEnt;
                            slot->next = scatter->sentinel;
                        }
                    }
                }
            }
            oldEnt++;
        }
        MMFree(oldEnts);
    }
}
