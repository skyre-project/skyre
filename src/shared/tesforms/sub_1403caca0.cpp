// name: BSTScatterTable<u64,u64>::insertOrAssign  // src: GUESS (confidence: medium) (hash, home-bucket claim, chain/evict and grow-retry shape)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_cd1e0(void* map);  // 1403cd1e0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1403caca0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Grow_cd1e0>(*key, *value);
}
