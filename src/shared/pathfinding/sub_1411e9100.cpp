// name: BSTScatterTable::Insert  // src: GUESS (confidence: high) (hash-bucket insert with chained collision handling, free-slot search, grow-on-full, and key-update p)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_e9c30(void* map);  // 1411e9c30

typedef hash_map::HeapTable<uint16_t, uint32_t> Map;

extern "C" bool sub_1411e9100(Map* map /* src: GUESS (high) */, const uint16_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */) {
    return map->SetAt<BSScatterTable_Grow_e9c30>(*key, *value);
}
