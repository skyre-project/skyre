// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained buckets with free-slot cursor and collision relocation, matching Bethesda's scatter-table in)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_11080(void* map);  // 140811080

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1408109f0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_11080>(*key, *value);
}
