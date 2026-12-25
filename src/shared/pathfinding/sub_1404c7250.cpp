// name: BSTHashMap<u32, NavMeshInfo*>::insert_or_assign  // src: GUESS (confidence: medium) (scatter table with in-table chaining, matches sub_14027a850)
#include "skd_ints.h"
// sub_1404c7250 -- BSTHashMap<u32 formID, NavMeshInfo*>::insert_or_assign of the NavMeshInfoMap (same template as
// sub_14027a850: scatter table with in-table chaining; +4 capacity, +8 free, +0xc free cursor, +0x10 sentinel, +0x20 entries).
// Entry (0x18): u32 key, u64 value @+8, next @+0x10 (null = empty slot). Hash = sub_140ce2570.
// Existing key -> value overwritten. Empty home slot -> filled. Occupied home slot -> a free slot is found by scanning
// down from the cursor; if the occupant lives in its own home slot the new entry goes to the free slot and is chained
// after it, otherwise the occupant is moved to the free slot (its predecessor relinked) and the new entry takes the
// home slot. No free slot / no table -> grow (sub_1404c7bb0) and retry. Always returns true.

namespace {
struct Entry {
    unsigned key;
    unsigned long long value;
    Entry* next;
};
struct Map {
    unsigned pad0;
    unsigned cap;
    unsigned free;
    unsigned cursor;
    Entry* sentinel;
    void* pad18;
    Entry* entries;
};
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570: hash
extern "C" void NavMeshInfoMap_grow(Map* m);  // 1404c7bb0: grow

extern "C" bool sub_1404c7250(Map* map /* src: GUESS (high) */, const unsigned* key /* src: GUESS (high) */, const u64* value /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);
    for (;;) {
        Entry* table = map->entries;  // src: GUESS (medium)
        if (table) {
            unsigned mask = map->cap - 1;  // src: GUESS (medium)
            Entry* slot = &table[hash & mask];  // src: GUESS (medium)
            if (!slot->next) {
                slot->key = *key;
                slot->value = (const unsigned long long)(*value);
                slot->next = map->sentinel;
                --map->free;
                return true;
            }
            Entry* cur = slot;  // src: GUESS (medium)
            do {
                if (cur->key == *key) {
                    cur->value = (const unsigned long long)(*value);
                    return true;
                }
                cur = cur->next;
            } while (cur != map->sentinel);
            unsigned freeCount = map->free;  // src: GUESS (medium)
            if (freeCount) {
                unsigned idx = map->cursor;  // src: GUESS (medium)
                Entry* freeSlot;  // src: GUESS (medium)
                do {
                    idx = (idx - 1) & mask;
                    map->cursor = idx;
                    freeSlot = &table[idx];
                    if (freeSlot->next) freeSlot = nullptr;  // occupied: keep scanning down
                } while (!freeSlot);
                map->free = freeCount - 1;
                unsigned homeHash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&homeHash, slot->key);
                Entry* home = &table[homeHash & (map->cap - 1)];  // src: GUESS (medium)
                if (slot == home) {
                    Entry* nextInChain = slot->next;  // src: GUESS (medium)
                    freeSlot->key = *key;
                    freeSlot->value = (const unsigned long long)(*value);
                    freeSlot->next = nextInChain;
                    slot->next = freeSlot;
                } else {
                    Entry* prev = home;  // src: GUESS (medium)
                    while (prev->next != slot) prev = prev->next;
                    *freeSlot = *slot;  // move the occupant out of the home slot
                    prev->next = freeSlot;
                    slot->key = *key;
                    slot->value = (const unsigned long long)(*value);
                    slot->next = map->sentinel;
                }
                return true;
            }
        }
        NavMeshInfoMap_grow(map);
    }
}
