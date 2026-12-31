// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on uint32 key with chained buckets, free-slot search, and resize-on-empty via sub_1)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_1afa0(void* map);  // 14031afa0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_14031ab10(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_1afa0>(*key, *value);
}
