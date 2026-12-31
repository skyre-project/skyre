// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on 24-byte chained nodes, free-slot scan from cursor, Brent relocation, grow call o)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTHashMap_Rehash_a6ed0(void* map);  // 1407a6ed0

typedef hash_map::StaticTable<uint32_t, uint64_t, 64> Map;

extern "C" bool sub_1407a6be0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTHashMap_Rehash_a6ed0>(*key, *value);
}
