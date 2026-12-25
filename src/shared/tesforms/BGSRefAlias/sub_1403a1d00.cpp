// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, probes home bucket, chains or evicts on collision, grows table on failure)
// sub_1403a1d00: cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403a1d00 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_1403a3030) and retry when there is no table / no free slot.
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
extern "C" void* BSScatterTable_Resize_a3030(void*);  // 1403a3030
extern "C" bool sub_1403a1d00(Map* table /* src: GUESS (medium) */, const u64* key /* src: GUESS (medium) */, const Val* val /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashBits = hash;  // src: GUESS (low)
    for (;;) {
        Entry* buckets = table->entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned mask = table->cap - 1;  // src: GUESS (high)
            Entry* slot = &buckets[mask & hashBits];  // src: GUESS (medium)
            if (!slot->next) {
                new (slot) Entry(*key, *val, table->sentinel);
                --table->free;
                return true;
            }
            Entry* cur = slot;  // src: GUESS (medium)
            do {
                if (cur->key == (const unsigned long long)(*key)) {
                    cur->val = *val;
                    return true;
                }
                cur = cur->next;
            } while (cur != table->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (table->free) {
                do {
                    table->freeIdx = (table->freeIdx - 1) & mask;
                    Entry* probe = &buckets[table->freeIdx];  // src: GUESS (medium)
                    if (!probe->next) freeSlot = probe;
                } while (!freeSlot);
                --table->free;
            }
            if (freeSlot) {
                unsigned slotHash[4];  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(slotHash, slot->key);
                Entry* homeSlot = &buckets[(table->cap - 1) & slotHash[0]];  // src: GUESS (medium)
                if (slot == homeSlot) {
                    new (freeSlot) Entry(*key, *val, slot->next);
                    slot->next = freeSlot;
                } else {
                    Entry* prev = homeSlot;  // src: GUESS (medium)
                    while (prev->next != slot) prev = prev->next;
                    *freeSlot = *slot;
                    prev->next = freeSlot;
                    new (slot) Entry(*key, *val, table->sentinel);
                }
                return true;
            }
        }
        BSScatterTable_Resize_a3030(table);
    }
}
