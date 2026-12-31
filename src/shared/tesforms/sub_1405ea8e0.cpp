// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (insert-or-update on uint32 key with chained buckets, free-list slot allocation, grow-on-empty retry)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_eb600(void* map);  // 1405eb600

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1405ea8e0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_eb600>(*key, *value);
}
