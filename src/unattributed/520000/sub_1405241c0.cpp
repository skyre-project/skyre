// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket or chains via free-index walk, grows on failure)
// sub_1405241c0: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405241c0 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_140524610) and retry when there is no table / no free slot.
#include <new>
#include "skd_ints.h"

// sub_140ce25f0 = CRC32Calculator::SizeOf64 (known name, comment only)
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
extern "C" void BSTScatterTable_Resize_24610(Map*);  // 140524610
extern "C" bool sub_1405241c0(Map* map /* src: GUESS (high) */, const u64* key /* src: GUESS (high) */, const Val* val /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashVal = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* buckets = map->entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned mask = map->cap - 1;  // src: GUESS (medium)
            Entry* bucket = &buckets[mask & hashVal];  // src: GUESS (medium)
            if (!bucket->next) {
                new (bucket) Entry(*key, *val, map->sentinel);
                --map->free;
                return true;
            }
            Entry* cur = bucket;  // src: GUESS (medium)
            do {
                if (cur->key == (const unsigned long long)(*key)) {
                    cur->val = *val;
                    return true;
                }
                cur = cur->next;
            } while (cur != map->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (map->free) {
                do {
                    map->freeIdx = (map->freeIdx - 1) & mask;
                    Entry* candidate = &buckets[map->freeIdx];  // src: GUESS (medium)
                    if (!candidate->next) freeSlot = candidate;
                } while (!freeSlot);
                --map->free;
            }
            if (freeSlot) {
                unsigned occupantHash[4];  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(occupantHash, bucket->key);
                Entry* home = &buckets[(map->cap - 1) & occupantHash[0]];  // src: GUESS (medium)
                if (bucket == home) {
                    new (freeSlot) Entry(*key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry* prev = home;  // src: GUESS (medium)
                    while (prev->next != bucket) prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    new (bucket) Entry(*key, *val, map->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Resize_24610(map);
    }
}
