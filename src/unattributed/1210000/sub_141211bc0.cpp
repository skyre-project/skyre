// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket or chains into free slot, assigns on key hit, grows on full table)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_12410(void* map);  // 141212410

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_141211bc0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_12410>(*key, *value);
}
