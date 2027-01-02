// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key into bucket, chains collisions, takes free slots, calls grow routine on full table)
// Adds a key to the set, which grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_2c2b0(void* map);  // 14082c2b0

typedef hash_map::HeapTable<uint64_t, hash_map::Nothing> Map;

extern "C" bool sub_14082a7e0(Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */) {
    return map->SetAt<BSTScatterTable_Grow_2c2b0>(*key, hash_map::Nothing());
}
