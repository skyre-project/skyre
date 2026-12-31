// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained buckets with free-slot scan, returns 1; name is a guess)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_fded0(void* map);  // 1401fded0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1401fcc60(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_fded0>(*key, *value);
}
