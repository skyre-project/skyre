// name: HashMap_u16_u8::InsertOrUpdate  // src: GUESS (confidence: low) (chained buckets keyed by u16, value u8)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_41d10(void* map);  // 140241d10

typedef hash_map::HeapTable<uint16_t, uint8_t> Map;

extern "C" bool sub_14023fc90(Map* map /* src: GUESS (high) */, const uint16_t* key /* src: GUESS (high) */, const uint8_t* value /* src: GUESS (high) */) {
    return map->SetAt<BSScatterTable_Grow_41d10>(*key, *value);
}
