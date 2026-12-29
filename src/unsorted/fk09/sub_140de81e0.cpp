// name: ScaleformHashTable::CheckGrowForInsert  // src: GUESS (confidence: medium) (initializes empty table to size 8; else compares count against mask load factor, calls Rehash to gro)
// sub_140de81e0: checks hash table load factor and resizes via sub_140debed0 if needed.
#include <stdint.h>

// Opaque_140de81e0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de81e0_a2;

namespace {
struct HashTable {
    uint64_t count;
    uint64_t mask;
};
}

extern "C" void ScaleformHashTable_Rehash(HashTable** tableSlot, void* allocCtx, uint64_t requestedCount);  // 140debed0

extern "C" void sub_140de81e0(HashTable** table /* src: GUESS (low) */, Opaque_140de81e0_a2* allocCtx /* src: GUESS (medium) */) {
    HashTable* t = *table;
    if (!t) {
        ScaleformHashTable_Rehash(table, allocCtx, 8);
        return;
    }
    uint64_t mask = t->mask;
    if (5 * t->count > 4 * mask + 4) {
        ScaleformHashTable_Rehash(table, allocCtx, 2 * mask + 2);
    }
}
