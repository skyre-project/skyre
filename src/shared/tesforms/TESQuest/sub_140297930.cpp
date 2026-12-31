// name: BSTScatterTable<u32,u32>::insert_or_assign  // src: GUESS (confidence: high) (hash-table layout and comment above)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void sub_140297b80(void* map);  // 140297b80

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" bool sub_140297930(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<sub_140297b80>(*key, *value);
}
