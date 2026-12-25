// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (scatter-table insert-or-assign on u64 key with free-slot chaining and grow-retry loop)
// sub_1404c73e0: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404c73e0 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_1404c7e30) and retry when there is no table / no free slot.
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
extern "C" void BSTScatterTable_Resize_c7e30(void*);  // 1404c7e30
extern "C" unsigned int sub_1404c73e0(
    Map* map /* src: GUESS (medium) */,
    const u64* key /* src: GUESS (medium) */,
    const Val* val /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashVal = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* table = map->entries;  // src: GUESS (medium)
        if (table) {
            unsigned capMask = map->cap - 1;  // src: GUESS (medium)
            Entry* bucket = &table[capMask & hashVal];  // src: GUESS (medium)
            if (!bucket->next) {
                new (bucket) Entry(*key, *val, map->sentinel);
                --map->free;
                return (bool)(true);
            }
            Entry* cur = bucket;  // src: GUESS (medium)
            do {
                if (cur->key == (const unsigned long long)(*key)) {
                    cur->val = *val;
                    return (bool)(true);
                }
                cur = cur->next;
            } while (cur != map->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (map->free) {
                do {
                    map->freeIdx = (map->freeIdx - 1) & capMask;
                    Entry* candidate = &table[map->freeIdx];  // src: GUESS (low)
                    if (!candidate->next) freeSlot = candidate;
                } while (!freeSlot);
                --map->free;
            }
            if (freeSlot) {
                unsigned displacedHash[4];  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(displacedHash, bucket->key);
                Entry* ownerHome = &table[(map->cap - 1) & displacedHash[0]];  // src: GUESS (medium)
                if (bucket == ownerHome) {
                    new (freeSlot) Entry(*key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry* prev = ownerHome;  // src: GUESS (medium)
                    while (prev->next != bucket) prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    new (bucket) Entry(*key, *val, map->sentinel);
                }
                return (bool)(true);
            }
        }
        BSTScatterTable_Resize_c7e30(map);
    }
}
