// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (updates existing key's value or allocates a free slot, resizes on full table)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_d5940(void* map);  // 1402d5940

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" bool sub_1402d0380(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_d5940>(*key, *value);
}
