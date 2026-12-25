// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket or chains into free slot, grows via sub_140639310 on failure)
// sub_140638d50: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140638d50 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_140639310) and retry when there is no table / no free slot.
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
extern "C" void BSTScatterTable_Grow_39310(void*);  // 140639310
extern "C" bool sub_140638d50(Map* map /* src: GUESS (medium) */, const u64* key /* src: GUESS (medium) */, const Val* val /* src: GUESS (medium) */) {
    unsigned hashLo;  // src: GUESS (medium) hash of key
    BSCRC32_CRC_8Bytes(&hashLo, *key);
    unsigned bucketHash = hashLo;  // src: GUESS (medium)
    for (;;) {
        Entry* table = map->entries;  // src: GUESS (medium)
        if (table) {
            unsigned mask = map->cap - 1;  // src: GUESS (medium)
            Entry* homeEntry = &table[mask & bucketHash];  // src: GUESS (medium) home bucket
            if (!homeEntry->next) {
                // empty home bucket: claim it
                new (homeEntry) Entry(*key, *val, map->sentinel);
                --map->free;
                return true;
            }
            Entry* cur = homeEntry;  // src: GUESS (medium) chain walker
            do {
                if (cur->key == (const unsigned long long)(*key)) {
                    cur->val = *val;
                    return true;
                }
                cur = cur->next;
            } while (cur != map->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium) free slot found by walking freeIdx down
            if (map->free) {
                do {
                    map->freeIdx = (map->freeIdx - 1) & mask;
                    Entry* candidate = &table[map->freeIdx];  // src: GUESS (low)
                    if (!candidate->next) freeSlot = candidate;
                } while (!freeSlot);
                --map->free;
            }
            if (freeSlot) {
                unsigned homeHash[4];  // src: GUESS (low) hash of the displaced occupant's key
                BSCRC32_CRC_8Bytes(homeHash, homeEntry->key);
                Entry* home = &table[(map->cap - 1) & homeHash[0]];  // src: GUESS (medium) occupant's home bucket
                if (homeEntry == home) {
                    // occupant belongs here: chain the new entry after the home entry
                    new (freeSlot) Entry(*key, *val, homeEntry->next);
                    homeEntry->next = freeSlot;
                } else {
                    // occupant is displaced: move it to the free slot and take its place
                    Entry* prev = home;  // src: GUESS (medium) predecessor of occupant in its chain
                    while (prev->next != homeEntry) prev = prev->next;
                    *freeSlot = *homeEntry;
                    prev->next = freeSlot;
                    new (homeEntry) Entry(*key, *val, map->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Grow_39310(map);  // grow and retry
    }
}
