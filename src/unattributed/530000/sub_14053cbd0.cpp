// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained buckets with free-list cursor and sentinel tail; insert-or-update on uint32 key)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_3db20(void* map);  // 14053db20

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_14053cbd0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_3db20>(*key, *value);
}
