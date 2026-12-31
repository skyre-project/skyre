// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (Clone of the named BSTHashMap::Insert; updates an existing key or inserts into a free slot with chai)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_37870(void* map);  // 140537870

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" bool sub_140537540(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_37870>(*key, *value);
}
