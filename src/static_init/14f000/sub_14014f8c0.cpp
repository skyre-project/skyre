// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (open-addressing set with free count, probe cursor, chain sentinel, rehash-on-full; looks like a Beth)
// Adds a key to the set, which grows when it is full.
#include "hash_map.h"
#include "types/_nested.h"

extern "C" void BSTScatterTable_Grow_4fd90(void* map);  // 14014fd90

typedef hash_map::HeapTable<uint64_t, hash_map::Nothing> Map;

extern "C" bool sub_14014f8c0(Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */) {
    return map->SetAt<BSTScatterTable_Grow_4fd90>(*key, hash_map::Nothing());
}
