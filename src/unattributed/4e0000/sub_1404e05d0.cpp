// name: BSTHashMap<u32,u64>::insert_or_assign  // src: GUESS (confidence: medium) (same scatter/chain insert algorithm as the named sibling sub_14027a850; grows via sub_1404e09a0 on f)
#include "skd_ints.h"
// sub_1404e05d0 -- BSTHashMap<u32 id, creator*>::insert_or_assign of the pathing factory manager (scatter table with
// in-table chaining, same algorithm as sub_14027a850): +4 capacity, +8 free, +0xc free cursor, +0x10 end-of-chain
// sentinel, +0x618 entries {u32 key, u64 value, next}; grow = sub_1404e09a0. Always returns true.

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
    char pad18[0x618 - 0x18];
    Entry* entries;
};
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570: hash
extern "C" void GrowHashTable(Map* m);  // 1404e09a0: grow

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1404e05d0(Map* m /* src: GUESS (high) */, const unsigned* key /* src: GUESS (high) */, const u64* value /* src: GUESS (high) */) {
    unsigned h;  // src: GUESS (medium) (hash of key)
    BSCRC32_CRC_4Bytes(&h, *key);
    for (;;) {
        Entry* tab = m->entries;  // src: GUESS (high) (entries array base)
        if (tab) {
            unsigned mask = m->cap - 1;  // src: GUESS (high) (capacity mask)
            Entry* slot = &tab[h & mask];  // src: GUESS (medium) (home bucket)
            if (!slot->next) {
                slot->key = *key;
                slot->value = (const unsigned long long)(*value);
                slot->next = m->sentinel;
                --m->free;
                return true;
            }
            Entry* e = slot;  // src: GUESS (medium) (chain walker)
            do {
                if (e->key == *key) {
                    e->value = (const unsigned long long)(*value);
                    return true;
                }
                e = e->next;
            } while (e != m->sentinel);
            unsigned nfree = m->free;  // src: GUESS (medium) (free count snapshot)
            if (nfree) {
                unsigned i = m->cursor;  // src: GUESS (medium) (free-scan index)
                Entry* fe;  // src: GUESS (medium) (free slot found by scan)
                do {
                    i = (i - 1) & mask;
                    m->cursor = i;
                    fe = &tab[i];
                    if (fe->next) fe = 0;
                } while (!fe);
                m->free = nfree - 1;
                unsigned slotHash;  // src: GUESS (medium) (hash of displaced key)
                BSCRC32_CRC_4Bytes(&slotHash, slot->key);
                Entry* home = &tab[slotHash & (m->cap - 1)];  // src: GUESS (medium) (displaced entry's home)
                if (slot == home) {
                    Entry* nx = slot->next;  // src: GUESS (medium) (old chain link)
                    fe->key = *key;
                    fe->value = (const unsigned long long)(*value);
                    fe->next = nx;
                    slot->next = fe;
                } else {
                    Entry* prev = home;  // src: GUESS (medium) (predecessor of slot in chain)
                    while (prev->next != slot) prev = prev->next;
                    *fe = *slot;
                    prev->next = fe;
                    slot->key = *key;
                    slot->value = (const unsigned long long)(*value);
                    slot->next = m->sentinel;
                }
                return true;
            }
        }
        GrowHashTable(m);
    }
}
