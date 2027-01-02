// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained hash with free-slot search, rehashes via sub_14029d770 on failure, copies key/value into nod)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_9d770(void* map);  // 14029d770

typedef hash_map::HeapTable<uint32_t, hash_map::Two<uint32_t, uint8_t>> Map;

extern "C" bool sub_14029c200(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Two<uint32_t, uint8_t>* value /* src: GUESS (high) */) {
    return map->SetAt<BSTScatterTable_Resize_9d770>(*key, *value);
}
