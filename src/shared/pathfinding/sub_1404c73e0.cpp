// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (scatter-table insert-or-assign on u64 key with free-slot chaining and grow-retry loop)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_c7e30(void* map);  // 1404c7e30

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1404c73e0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_c7e30>(*key, *value);
}
