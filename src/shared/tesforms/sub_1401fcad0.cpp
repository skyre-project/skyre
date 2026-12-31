// name: BSTHashMap::InsertOrUpdate  // src: GUESS (confidence: medium) (hash-map insert-or-update with bucket chains)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTHashMap_Resize_fdc50(void* map);  // 1401fdc50

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1401fcad0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTHashMap_Resize_fdc50>(*key, *value);
}
