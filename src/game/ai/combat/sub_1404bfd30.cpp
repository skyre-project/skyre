// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (upserts a uint16 key, refcounted value pair, replaces existing values, grows via sub_1404c08c0 when )
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_uint16_t_uint64_t_Grow(void* map);  // 1404c08c0

typedef hash_map::HeapTable<uint16_t, hash_map::NiRef<hash_map::NiCountedDirect>> Map;

extern "C" bool sub_1404bfd30(Map* map /* src: GUESS (high) */, const uint16_t* key /* src: GUESS (high) */, const hash_map::NiRef<hash_map::NiCountedDirect>* value /* src: GUESS (high) */) {
    return map->SetAt<BSTScatterTable_uint16_t_uint64_t_Grow>(*key, *value);
}
