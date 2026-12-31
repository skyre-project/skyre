// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (probes bucket chain for key then updates value or inserts into a free slot; returns 1)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_12d50(void* map);  // 140812d50

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_140812900(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_12d50>(*key, *value);
}
