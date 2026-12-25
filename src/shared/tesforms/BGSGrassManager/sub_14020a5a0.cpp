// name: BSTScatterTable<u64,u64>::InsertOrAssign  // src: GUESS (confidence: medium) (hash, home bucket, chain, grow)
// sub_14020a5a0: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14020a5a0 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_14020c3d0) and retry when there is no table / no free slot.
#include <new>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
namespace {
typedef unsigned long long Val;
struct Entry {
    unsigned long long key;
    Val val;
    Entry* next;
    __forceinline Entry(const unsigned long long& k, const Val& v, Entry* n) : key(k), val(v), next(n) {}  // src: GUESS (medium)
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
extern "C" void BSTScatterTable_Resize_0c3d0(void*);  // 14020c3d0
extern "C" bool sub_14020a5a0(Map* table /* src: GUESS (medium) */, const u64* key, const Val* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashVal = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* buckets = table->entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned mask = table->cap - 1;  // src: GUESS (high)
            Entry* homeBucket = &buckets[mask & hashVal];  // src: GUESS (medium)
            if (!homeBucket->next) {
                new (homeBucket) Entry(*key, *value, table->sentinel);
                --table->free;
                return true;
            }
            Entry* it = homeBucket;  // src: GUESS (medium)
            do {
                if (it->key == (const unsigned long long)(*key)) {
                    it->val = *value;
                    return true;
                }
                it = it->next;
            } while (it != table->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (table->free) {
                do {
                    table->freeIdx = (table->freeIdx - 1) & mask;
                    Entry* p = &buckets[table->freeIdx];  // src: GUESS (low)
                    if (!p->next) freeSlot = p;
                } while (!freeSlot);
                --table->free;
            }
            if (freeSlot) {
                unsigned occupantHash[4];  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(occupantHash, homeBucket->key);
                Entry* occupantHome = &buckets[(table->cap - 1) & occupantHash[0]];  // src: GUESS (medium)
                if (homeBucket == occupantHome) {
                    new (freeSlot) Entry(*key, *value, homeBucket->next);
                    homeBucket->next = freeSlot;
                } else {
                    Entry* prev = occupantHome;  // src: GUESS (medium)
                    while (prev->next != homeBucket) prev = prev->next;
                    *freeSlot = *homeBucket;
                    prev->next = freeSlot;
                    new (homeBucket) Entry(*key, *value, table->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Resize_0c3d0(table);
    }
}
