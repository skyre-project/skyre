// name: BSTScatterTable<u64,u64>::insertOrAssign  // src: GUESS (confidence: medium) (hash, home-bucket claim, chain/evict and grow-retry shape)
// sub_1403caca0: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403caca0 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_1403cd1e0) and retry when there is no table / no free slot.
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
extern "C" void* BSScatterTable_Grow_cd1e0(void*);  // 1403cd1e0
extern "C" bool sub_1403caca0(Map* map /* src: GUESS (medium) */, const u64* key /* src: GUESS (medium) */, const Val* val /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned homeHash = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* table = map->entries;  // src: GUESS (medium)
        if (table) {
            unsigned mask = map->cap - 1;  // src: GUESS (medium)
            Entry* bucket = &table[mask & homeHash];  // src: GUESS (medium)
            if (!bucket->next) {
                // home bucket is free: claim it
                new (bucket) Entry(*key, *val, map->sentinel);
                --map->free;
                return true;
            }
            Entry* cursor = bucket;  // src: GUESS (medium)
            do {
                if (cursor->key == (const unsigned long long)(*key)) {
                    cursor->val = *val;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != map->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (map->free) {
                do {
                    map->freeIdx = (map->freeIdx - 1) & mask;
                    Entry* candidate = &table[map->freeIdx];  // src: GUESS (low)
                    if (!candidate->next) freeSlot = candidate;
                } while (!freeSlot);
                --map->free;
            }
            if (freeSlot) {
                unsigned occupantHash[4];  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(occupantHash, bucket->key);
                Entry* homeBucket = &table[(map->cap - 1) & occupantHash[0]];  // src: GUESS (medium)
                if (bucket == homeBucket) {
                    // occupant belongs here: chain the new entry after it
                    new (freeSlot) Entry(*key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // occupant is out of place: move it to the free slot and take its bucket
                    Entry* prevEntry = homeBucket;  // src: GUESS (medium)
                    while (prevEntry->next != bucket) prevEntry = prevEntry->next;
                    *freeSlot = *bucket;
                    prevEntry->next = freeSlot;
                    new (bucket) Entry(*key, *val, map->sentinel);
                }
                return true;
            }
        }
        BSScatterTable_Grow_cd1e0(map);
    }
}
