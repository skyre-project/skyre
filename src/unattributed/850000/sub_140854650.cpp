// name: BSTScatterTable<int, T*>::insert_or_assign  // src: GUESS (confidence: medium) (header comment describes insert_or_assign)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_54cb0(void* map);  // 140854cb0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_140854650(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_54cb0>(*key, *value);
}
