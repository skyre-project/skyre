// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hashes u64 key into chained buckets, overwrites existing key, grows via sub_14054c470 when full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_4c470(void* map);  // 14054c470

typedef hash_map::HeapTable<uint64_t, hash_map::Two<uint32_t, uint32_t>> Map;

extern "C" bool sub_14054bf10(Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const hash_map::Two<uint32_t, uint32_t>* value /* src: GUESS (high) */) {
    return map->SetAt<BSScatterTable_Grow_4c470>(*key, *value);
}
