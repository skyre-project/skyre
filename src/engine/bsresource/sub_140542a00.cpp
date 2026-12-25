#include "skd_ints.h"
struct ScrapHeap;
// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles entry array min 8, reallocates via allocator, re-inserts live entries with collision relocat)
// sub_140542a00 -- BSTScatterTable<K(8),V(8)> (external allocator @+0x18) grow/rehash: double (or 8) the entry array (24-byte entries, next ptr @+0x10) and re-insert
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
extern "C" void sub_140542a00(Tab* table /* src: GUESS (medium) */) {
    unsigned oldCap = table->cap;  // src: GUESS (medium)
    Ent* oldEnts = table->ents;  // src: GUESS (medium)
    u64 newCap64 = oldCap * 2;  // src: GUESS (medium)
    if (oldCap == 0) newCap64 = 8;
    unsigned newCap = newCap64;  // src: GUESS (medium)
    Ent* newEnts = (Ent*)ScrapHeap_Allocate((ScrapHeap*)table->alloc, newCap64 * 0x18, 8);  // src: GUESS (medium)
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
        Ent* src = oldEnts;  // src: GUESS (medium)
        while (oldCap != 0) {
            oldCap--;
            if (src->next != 0) {
                unsigned hash;  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(&hash, src->key);
                Ent* table_ents = table->ents;  // src: GUESS (low)
                if (table_ents != 0) {
                    unsigned mask = table->cap - 1;  // src: GUESS (medium)
                    Ent* bucket = &table_ents[mask & hash];  // src: GUESS (medium)
                    if (bucket->next == 0) {
                        *bucket = *src;
                        bucket->next = table->sentinel;
                        table->freeCnt--;
                    } else {
                        Ent* freeEnt = 0;  // src: GUESS (medium)
                        if (table->freeCnt != 0) {
                            unsigned freeCand = table->freeIdx;  // src: GUESS (low)
                            Ent* prevFree = 0;  // src: GUESS (low)
                            do {
                                freeCand = (freeCand - 1) & mask;
                                table->freeIdx = freeCand;
                                freeEnt = &table_ents[freeCand];
                                if (table_ents[freeCand].next != 0) freeEnt = prevFree;
                                prevFree = freeEnt;
                            } while (freeEnt == 0);
                            table->freeCnt--;
                        }
                        unsigned hash2;  // src: GUESS (low)
                        BSCRC32_CRC_8Bytes(&hash2, bucket->key);
                        Ent* homeBucket = &table_ents[(table->cap - 1) & hash2];  // src: GUESS (medium)
                        if (bucket == homeBucket) {
                            if (freeEnt == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeEnt = *src;
                                freeEnt->next = bucket->next;
                                bucket->next = freeEnt;
                            }
                        } else {
                            Ent* prevInChain = homeBucket;  // src: GUESS (low)
                            for (Ent* it = prevInChain->next; it != bucket; it = it->next) prevInChain = it;  // src: GUESS (low)
                            if (freeEnt == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeEnt = *bucket;
                            }
                            prevInChain->next = freeEnt;
                            *bucket = *src;
                            bucket->next = table->sentinel;
                        }
                    }
                }
            }
            src++;
        }
        ScrapHeap_Deallocate((ScrapHeap*)table->alloc, oldEnts);
    }
}
