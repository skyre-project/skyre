// name: BSScatterTable::insert_or_assign  // src: GUESS (confidence: high) (file header describes insert_or_assign)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_e0630(void* map);  // 140fe0630

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_140fe0490(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_e0630>(*key, *value);
}
