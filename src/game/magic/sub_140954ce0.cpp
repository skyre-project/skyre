// name: BSTHashMap_InsertOrUpdate  // src: GUESS (confidence: low) (chained-bucket uint32-key insert-or-update returning 1; grows via sub_140956f80 when full; class own)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_56f80(void* map);  // 140956f80

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_140954ce0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Grow_56f80>(*key, *value);
}
