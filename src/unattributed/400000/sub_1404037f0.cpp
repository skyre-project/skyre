#include "skd_ints.h"
struct ScrapHeap;
// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles entry array, reallocates via allocator, rehashes live entries with chain collision handling)
// sub_1404037f0: cloned from sub_140542a00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404037f0 -- BSTScatterTable<K(8),V(8)> (external allocator @+0x18) grow/rehash: double (or 8) the entry array (24-byte entries, next ptr @+0x10) and re-insert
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
extern "C" void sub_1404037f0(Tab* table /* src: GUESS (medium) */) {
    unsigned oldCap = table->cap;  // src: GUESS (medium)
    Ent* oldEnts = table->ents;  // src: GUESS (medium)
    u64 newCap = oldCap * 2;  // src: GUESS (medium)
    if (oldCap == 0) newCap = 8;
    unsigned count = newCap;  // src: GUESS (medium)
    Ent* newEnts = (Ent*)ScrapHeap_Allocate((ScrapHeap*)table->alloc, newCap * 0x18, 8);  // src: GUESS (medium)
    table->ents = newEnts;
    table->cap = count;
    table->freeCnt = count;
    table->freeIdx = count;
    if (newEnts != 0 && count != 0) {
        Ent* cursor = newEnts;  // src: GUESS (medium)
        do {
            cursor->next = 0;
            cursor++;
            count--;
        } while (count != 0);
    }
    if (oldEnts != 0) {
        Ent* src = oldEnts;  // src: GUESS (medium)
        while (oldCap != 0) {
            oldCap--;
            if (src->next != 0) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, src->key);
                Ent* tabEnts = table->ents;  // src: GUESS (medium)
                if (tabEnts != 0) {
                    unsigned mask = table->cap - 1;  // src: GUESS (medium)
                    Ent* slot = &tabEnts[mask & hash];  // src: GUESS (medium)
                    if (slot->next == 0) {
                        *slot = *src;
                        slot->next = table->sentinel;
                        table->freeCnt--;
                    } else {
                        Ent* freeSlot = 0;  // src: GUESS (medium)
                        if (table->freeCnt != 0) {
                            unsigned freeCand = table->freeIdx;  // src: GUESS (medium)
                            Ent* prev = 0;  // src: GUESS (medium)
                            do {
                                freeCand = (freeCand - 1) & mask;
                                table->freeIdx = freeCand;
                                freeSlot = &tabEnts[freeCand];
                                if (tabEnts[freeCand].next != 0) freeSlot = prev;
                                prev = freeSlot;
                            } while (freeSlot == 0);
                            table->freeCnt--;
                        }
                        unsigned slotHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&slotHash, slot->key);
                        Ent* home = &tabEnts[(table->cap - 1) & slotHash];  // src: GUESS (medium)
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
                            Ent* prevInChain = home;  // src: GUESS (medium)
                            for (Ent* q = prevInChain->next; q != slot; q = q->next) prevInChain = q;  // src: GUESS (medium)
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *slot;
                            }
                            prevInChain->next = freeSlot;
                            *slot = *src;
                            slot->next = table->sentinel;
                        }
                    }
                }
            }
            src++;
        }
        ScrapHeap_Deallocate((ScrapHeap*)table->alloc, oldEnts);
    }
}
