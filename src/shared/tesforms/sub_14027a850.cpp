// name: BSTHashMap<u32,u64>::insert_or_assign  // src: GUESS (confidence: high) (header comment describes insert/overwrite/grow)
#include "skd_ints.h"
// sub_14027a850 -- BSTHashMap<u32, u64>::insert_or_assign (scatter table with in-table chaining).
// Map: +4 capacity (power of 2), +8 free slots, +0xc free-scan cursor, +0x10 end-of-chain sentinel, +0x20 entries.
// Entry (0x18): u32 key, u64 value @+8, next @+0x10 (null = empty slot). Hash = sub_140ce2570.
// Existing key -> value overwritten. Empty home slot -> filled. Occupied home slot -> a free slot is found by scanning
// down from the cursor; if the occupant lives in its own home slot the new entry goes to the free slot and is chained
// after it, otherwise the occupant is moved to the free slot (its predecessor relinked) and the new entry takes the
// home slot. No free slot / no table -> grow (sub_14027ae00) and retry. Always returns true.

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
extern "C" void BSTHashMap_u32_u64_grow_7ae00(Map* m);  // 14027ae00: grow

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_14027a850(Map* map /* src: GUESS (high) */, const unsigned* key /* src: GUESS (high) */, const u64* value /* src: GUESS (high) */) {
    unsigned h;  // src: GUESS (medium) hash of key
    BSCRC32_CRC_4Bytes(&h, *key);
    for (;;) {
        Entry* tab = map->entries;
        if (tab) {
            unsigned mask = map->cap - 1;  // src: GUESS (medium) capacity - 1
            Entry* slot = &tab[h & mask];  // src: GUESS (medium) home slot
            if (!slot->next) {
                slot->key = *key;
                slot->value = (const unsigned long long)(*value);
                slot->next = map->sentinel;
                --map->free;
                return (bool)(true);
            }
            Entry* e = slot;  // src: GUESS (medium) chain walker
            do {
                if (e->key == *key) {
                    e->value = (const unsigned long long)(*value);
                    return (bool)(true);
                }
                e = e->next;
            } while (e != map->sentinel);
            unsigned nfree = map->free;  // src: GUESS (medium) free slot count
            if (nfree) {
                unsigned i = map->cursor;  // src: GUESS (medium) scan index
                Entry* fe;  // src: GUESS (medium) free slot found by scan
                do {
                    i = (i - 1) & mask;
                    map->cursor = i;
                    fe = &tab[i];
                    if (fe->next) fe = 0;
                } while (!fe);
                map->free = nfree - 1;
                unsigned homeHash;  // src: GUESS (medium) hash of occupant's key
                BSCRC32_CRC_4Bytes(&homeHash, slot->key);
                Entry* home = &tab[homeHash & (map->cap - 1)];  // src: GUESS (medium) occupant's home slot
                if (slot == home) {
                    Entry* nx = slot->next;  // src: GUESS (low) saved chain link
                    fe->key = *key;
                    fe->value = (const unsigned long long)(*value);
                    fe->next = nx;
                    slot->next = fe;
                } else {
                    Entry* prev = home;  // src: GUESS (medium) predecessor of occupant in chain
                    while (prev->next != slot) prev = prev->next;
                    *fe = *slot;
                    prev->next = fe;
                    slot->key = *key;
                    slot->value = (const unsigned long long)(*value);
                    slot->next = map->sentinel;
                }
                return (bool)(true);
            }
        }
        BSTHashMap_u32_u64_grow_7ae00(map);
    }
}
