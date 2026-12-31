// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained scatter table with free-slot cursor, insert-or-assign on u32 key, returns bool)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTHashMap_Resize_64400(void* map);  // 141564400

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1415641a0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTHashMap_Resize_64400>(*key, *value);
}
