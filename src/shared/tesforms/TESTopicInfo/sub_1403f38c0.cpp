// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket, chains or evicts on collision, grows on full table)
// sub_1403f38c0: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403f38c0 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_1403f4ac0) and retry when there is no table / no free slot.
#include <new>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
namespace {
typedef unsigned long long Val;
struct Entry {
    unsigned long long key;  // src: GUESS (medium)
    Val val;  // src: GUESS (medium)
    Entry* next;  // src: GUESS (medium)
    __forceinline Entry(const unsigned long long& k, const Val& v, Entry* n) : key(k), val(v), next(n) {}
};
// cap is a power of two; free counts unclaimed slots; freeIdx is the downward scan cursor.
struct Map {
    unsigned pad0;  // src: GUESS (low)
    unsigned cap;  // src: GUESS (high)
    unsigned free;  // src: GUESS (high)
    unsigned freeIdx;  // src: GUESS (high)
    Entry* sentinel;  // src: GUESS (medium)
    void* pad18;  // src: GUESS (low)
    Entry* entries;  // src: GUESS (high)
};
}
extern "C" void BSTScatterTable_Resize_f4ac0(void*);  // 1403f4ac0
extern "C" bool sub_1403f38c0(Map* map /* src: GUESS (medium) */, const u64* key /* src: GUESS (medium) */, const Val* val /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashVal = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* table = map->entries;  // src: GUESS (medium)
        if (table) {
            unsigned mask = map->cap - 1;  // src: GUESS (high)
            Entry* bucket = &table[mask & hashVal];  // src: GUESS (medium)
            if (!bucket->next) {
                // home bucket is empty: claim it
                new (bucket) Entry(*key, *val, map->sentinel);
                --map->free;
                return true;
            }
            Entry* cur = bucket;  // src: GUESS (medium)
            do {
                // key already present in the chain: overwrite the value
                if (cur->key == (const unsigned long long)(*key)) {
                    cur->val = *val;
                    return true;
                }
                cur = cur->next;
            } while (cur != map->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (map->free) {
                // scan the free index downward for an unclaimed slot
                do {
                    map->freeIdx = (map->freeIdx - 1) & mask;
                    Entry* slot = &table[map->freeIdx];  // src: GUESS (medium)
                    if (!slot->next) freeSlot = slot;
                } while (!freeSlot);
                --map->free;
            }
            if (freeSlot) {
                unsigned occupantHash[4];  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(occupantHash, bucket->key);
                Entry* home = &table[(map->cap - 1) & occupantHash[0]];  // src: GUESS (medium)
                if (bucket == home) {
                    // occupant sits in its own home bucket: chain the new entry after it
                    new (freeSlot) Entry(*key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // occupant was displaced from another chain: move it to freeSlot and relink its predecessor
                    Entry* prev = home;  // src: GUESS (medium)
                    while (prev->next != bucket) prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    new (bucket) Entry(*key, *val, map->sentinel);
                }
                return true;
            }
        }
        // no table or no free slot: grow and retry
        BSTScatterTable_Resize_f4ac0(map);
    }
}
