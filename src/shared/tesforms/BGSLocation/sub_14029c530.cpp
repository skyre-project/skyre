// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (scatter table with sentinel chain, free-slot cursor, grow on full, overwrite on key match)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_9dc70(void* map);  // 14029dc70

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" bool sub_14029c530(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSScatterTable_Resize_9dc70>(*key, *value);
}
