// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, probes chain for match, else takes free slot and assigns value; returns bool)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_9e420(void* map);  // 14089e420

typedef hash_map::HeapTable<uint32_t, hash_map::Two<uint8_t, uint8_t>> Map;

extern "C" bool sub_14089c160(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Two<uint8_t, uint8_t>* value /* src: GUESS (high) */) {
    return map->SetAt<BSTScatterTable_Resize_9e420>(*key, *value);
}
