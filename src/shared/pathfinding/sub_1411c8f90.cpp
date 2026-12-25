// name: BSTScatterTable<u64,u64>::InsertOrAssign  // src: GUESS (confidence: high) (Source comment and body implement insert-or-assign; most named callers use this name)
// sub_1411c8f90 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_1411c9f70) and retry when there is no table / no free slot.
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
extern "C" void BSTScatterTable_Resize_c9f70(void*);  // 1411c9f70
extern "C" bool sub_1411c8f90(Map* map /* src: GUESS (high) */, const u64* key /* src: GUESS (high) */, const Val* val /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashVal = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* buckets = map->entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned mask = map->cap - 1;  // src: GUESS (medium)
            Entry* homeSlot = &buckets[mask & hashVal];  // src: GUESS (medium)
            if (!homeSlot->next) {
                new (homeSlot) Entry(*key, *val, map->sentinel);
                --map->free;
                return true;
            }
            Entry* it = homeSlot;  // src: GUESS (medium)
            do {
                if (it->key == (const unsigned long long)(*key)) {
                    it->val = *val;
                    return true;
                }
                it = it->next;
            } while (it != map->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (map->free) {
                do {
                    map->freeIdx = (map->freeIdx - 1) & mask;
                    Entry* p = &buckets[map->freeIdx];  // src: GUESS (low)
                    if (!p->next) freeSlot = p;
                } while (!freeSlot);
                --map->free;
            }
            if (freeSlot) {
                unsigned occupantHash[4];  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(occupantHash, homeSlot->key);
                Entry* occupantHome = &buckets[(map->cap - 1) & occupantHash[0]];  // src: GUESS (medium)
                if (homeSlot == occupantHome) {
                    new (freeSlot) Entry(*key, *val, homeSlot->next);
                    homeSlot->next = freeSlot;
                } else {
                    Entry* prev = occupantHome;  // src: GUESS (medium)
                    while (prev->next != homeSlot) prev = prev->next;
                    *freeSlot = *homeSlot;
                    prev->next = freeSlot;
                    new (homeSlot) Entry(*key, *val, map->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Resize_c9f70(map);
    }
}
