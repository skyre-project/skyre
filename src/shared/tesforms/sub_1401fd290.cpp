// name: BSScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (hashes key via CRC32, claims home bucket, assigns on key hit, grows on full)
// sub_1401fd290: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// BSTScatterTable<u64 key, u64 value> insert-or-assign. sub_140ce25f0 = CRC32Calculator::SizeOf64,
// sub_1401fe8e0 = BSTScatterTable::Resize (grow and retry when there is no table or no free slot).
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
extern "C" void BSTScatterTable_Resize_fe8e0(void*);  // 1401fe8e0
extern "C" bool sub_1401fd290(Map* map /* src: GUESS (medium) */, const u64* key /* src: GUESS (medium) */, const Val* val /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashVal = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* buckets = map->entries;  // src: GUESS (low)
        if (buckets) {
            unsigned mask = map->cap - 1;  // src: GUESS (medium)
            Entry* bucket = &buckets[mask & hashVal];  // src: GUESS (medium)
            if (!bucket->next) {
                // empty home bucket: claim it directly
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
                    Entry* candidate = &buckets[map->freeIdx];  // src: GUESS (low)
                    if (!candidate->next) freeSlot = candidate;
                } while (!freeSlot);
                --map->free;
            }
            if (freeSlot) {
                unsigned keyHash[4];  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(keyHash, bucket->key);
                Entry* homeBucket = &buckets[(map->cap - 1) & keyHash[0]];  // src: GUESS (medium)
                if (bucket == homeBucket) {
                    // occupant belongs to its home bucket: chain the new entry after it
                    new (freeSlot) Entry(*key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // occupant is displaced: move it to the free slot and take its place
                    Entry* prevEntry = homeBucket;  // src: GUESS (medium)
                    while (prevEntry->next != bucket) prevEntry = prevEntry->next;
                    *freeSlot = *bucket;
                    prevEntry->next = freeSlot;
                    new (bucket) Entry(*key, *val, map->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Resize_fe8e0(map);
    }
}
