// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign over hashed buckets with chaining, free-index walk, and grow-and-retry on full tabl)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_bf460(void* map);  // 1410bf460

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1410beea0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_bf460>(*key, *value);
}
