// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained scatter table insert with free-list and grow fallback; returns false on existing key)
// Adds a key to the map, which grows when it is full. False when the map has the key already; its value stays as it is.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_2fa80(void* map);  // 14062fa80

typedef hash_map::HeapTable<uint32_t, hash_map::StringKey> Map;

extern "C" bool sub_14062b060(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::StringKey* value /* src: GUESS (high) */) {
    return map->Add<BSScatterTable_Resize_2fa80>(*key, *value);
}
