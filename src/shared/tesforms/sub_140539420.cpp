// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained u64->u32 hash insert with backward free-slot probe and grow-on-full; callers are story-node )
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_39c90(void* map);  // 140539c90

typedef hash_map::HeapTable<uint64_t, float> Map;

extern "C" bool sub_140539420(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const float* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_39c90>(*key, *value);
}
